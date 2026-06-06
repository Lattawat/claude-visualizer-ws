#!/bin/bash
set -e

source /opt/ros/jazzy/setup.bash
source /ros2_ws/install/setup.bash

export RMW_IMPLEMENTATION=${RMW_IMPLEMENTATION:-rmw_cyclonedds_cpp}

# Activate CycloneDDS config if provided (used in bridge network / mock mode)
if [ -n "${CYCLONEDDS_URI}" ]; then
    export CYCLONEDDS_URI
fi

# Configure LSL known peers so the inlet can discover LSL outlets on Windows.
# LSL multicast doesn't cross the Windows -> WSL2 -> Docker bridge boundary,
# so we point liblsl directly at the Windows host IP (which WSL2 puts in
# /etc/resolv.conf as the nameserver).
if [ "${LSL_WINDOWS_HOST_AUTO:-false}" = "true" ]; then
    WINDOWS_HOST=$(grep nameserver /etc/resolv.conf 2>/dev/null | awk '{print $2}' | head -1)
    if [ -n "$WINDOWS_HOST" ]; then
        cat > /root/lsl_api.cfg << EOF
[multicast]
ResolveScope = machine

[lab]
KnownPeers = {${WINDOWS_HOST}}
EOF
        echo "[entrypoint] LSL KnownPeers set to Windows host: ${WINDOWS_HOST}"
    fi
fi

exec "$@"
