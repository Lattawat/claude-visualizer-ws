from setuptools import find_packages
from setuptools import setup

setup(
    name='claude_visualizer_interface',
    version='0.0.0',
    packages=find_packages(
        include=('claude_visualizer_interface', 'claude_visualizer_interface.*')),
)
