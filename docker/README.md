# Claude Visualizer — Docker Guide

Run the full encoder kinematics visualization pipeline on any machine without installing ROS 2.

- **Browser UI:** `http://localhost:8000`
- **WebSocket:** port `9090`
- **Hardware mode** (Linux, Windows): uses the real Teensy 4.1 via USB
- **Mock mode** (macOS, or any machine without a Teensy): uses software-simulated encoder data

---

## 1. Install Docker (one time per machine)

### Linux (Ubuntu)

```bash
# Install Docker Engine
curl -fsSL https://get.docker.com | sh

# Allow your user to run Docker without sudo
sudo usermod -aG docker $USER

# Allow your user to access USB devices (needed for Teensy)
sudo usermod -aG dialout $USER

# Install Docker Compose plugin
sudo apt install docker-compose-plugin

# Log out and back in for the group changes to take effect
```

Verify:
```bash
docker --version
docker compose version
```

---

### Windows

1. Download and install **Docker Desktop for Windows** from https://docs.docker.com/desktop/install/windows-install/
   - During install, choose the **WSL 2** backend when prompted
2. Download and install **usbipd-win** from https://github.com/dorssel/usbipd-win/releases
   - This is needed to pass the Teensy USB into the WSL2 environment
3. Open **Docker Desktop** and make sure it shows "Engine running"

All commands in this guide are run inside **WSL2 terminal** (not PowerShell), unless stated otherwise.

Verify (inside WSL2 terminal):
```bash
docker --version
docker compose version
```

---

### macOS

1. Download and install **Docker Desktop for Mac** from https://docs.docker.com/desktop/install/mac-install/
2. Open Docker Desktop and wait until it shows "Engine running"

> **Note:** macOS does not support USB serial device passthrough into Docker containers.
> The real Teensy cannot be used in Docker on Mac. Use **mock mode** instead (see Section 5).

Verify:
```bash
docker --version
docker compose version
```

---

## 2. First-Time Setup (all platforms)

Clone or copy the project onto the machine, then:

```bash
cd claude_visualizer_ws/docker

# Create your local config file
cp .env.example .env
```

Open `.env` and set `SERIAL_PORT` to match your Teensy's device path (Linux/Windows only).
On Linux/WSL2, find it with:
```bash
ls /dev/ttyACM*
```

Then build the Docker image (takes a few minutes the first time):
```bash
docker compose build
```

---

## 3. USB Setup for Teensy — Windows WSL2 Only

Every time you plug in the Teensy, open **PowerShell as Administrator** and run:

```powershell
# List connected USB devices and find the Teensy (shows as "USB Serial Device")
usbipd list

# First time only — bind the device (replace 2-3 with your BUSID from the list above)
usbipd bind --busid 2-3

# Attach it to WSL2 every time you plug it in
usbipd attach --wsl --busid 2-3
```

Then in WSL2 terminal, confirm it's visible:
```bash
ls /dev/ttyACM*
# Should show: /dev/ttyACM0
```

---

## 4. Running — Linux and Windows WSL2 (Hardware Mode)

Make sure the Teensy is plugged in and visible at the device path in your `.env` file.

```bash
cd claude_visualizer_ws/docker

# Start all services in the background
docker compose up -d

# Watch all logs live (Ctrl+C to stop watching — containers keep running)
docker compose logs -f

# Watch only the ROS nodes
docker compose logs -f ros_nodes

# Watch only the micro-ROS agent (Teensy bridge)
docker compose logs -f micro_ros_agent
```

Open your browser at **http://localhost:8000**

### Send experiment commands

In a separate terminal:
```bash
docker compose run --rm -it ros_nodes ros2 run claude_visualizer mock_robot_controller
```
Then type commands at the prompt:
```
ptp 5 index          # point-to-point move
pp 3 0,36,72 CW,CCW,CW true   # pick and place
perf 1.0 2.0         # performance test
prec 0 36 10 index   # precision test
stop                 # stop experiment
quit                 # exit
```

### Stop everything
```bash
docker compose down
```

---

## 5. Running — macOS (Mock Mode)

Mock mode replaces the Teensy with software-simulated encoder data so the full pipeline runs without any hardware.

```bash
cd claude_visualizer_ws/docker

# Build the image if you haven't yet
docker compose -f docker-compose.mock.yml build

# Start all services (logs appear in this terminal)
docker compose -f docker-compose.mock.yml up
```

Open your browser at **http://localhost:8000**

### Send experiment commands (mock_controller)

In a second terminal, attach to the mock_controller:
```bash
docker attach claude_visualizer_mock-mock_controller-1
```
Type commands at the prompt (same as above: `ptp 5 index`, `stop`, etc.)

To detach without stopping the container: press **Ctrl+P then Ctrl+Q**

### Stop everything
```bash
# Ctrl+C in the terminal where you ran docker compose up
# Or from another terminal:
docker compose -f docker-compose.mock.yml down
```

---

## 6. Rebuild After Code Changes

If you edit any Python scripts, config files, or the web frontend:

```bash
# Hardware mode
docker compose up -d --build

# Mock mode
docker compose -f docker-compose.mock.yml up --build
```

---

## 7. Configuration

Edit `docker/.env` to change settings:

| Variable | Default | Description |
|---|---|---|
| `SERIAL_PORT` | `/dev/ttyACM0` | USB device path for the Teensy (Linux/WSL2 only) |
| `ROS_DOMAIN_ID` | `0` | ROS 2 DDS domain. Change if multiple ROS 2 systems share the same network |

Experiment pass/fail criteria are configured live from the browser **CRITERIA tab** — no file editing needed.

---

## 8. Troubleshooting

| Symptom | Likely cause | Fix |
|---|---|---|
| `Permission denied: /dev/ttyACM0` | User not in `dialout` group | `sudo usermod -aG dialout $USER` then log out/in |
| Browser connects but charts are empty | Teensy not sending data | Check `docker compose logs micro_ros_agent` — should show "Opened" and incoming packets |
| `docker compose` command not found | Compose plugin missing | `sudo apt install docker-compose-plugin` |
| mock_controller exits immediately | Container stdin closed | Use `docker attach` (not `docker exec`) to connect to it |
| `No such device` error | Wrong `SERIAL_PORT` in `.env` | Run `ls /dev/ttyACM*` and update `.env` accordingly |
| Nodes can't see each other (mock mode) | DDS discovery issue in bridge network | Ensure `CYCLONEDDS_URI` is set in the compose file — it already is by default |
