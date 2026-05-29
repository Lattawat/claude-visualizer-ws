from setuptools import find_packages
from setuptools import setup

setup(
    name='claude_visualizer',
    version='0.0.0',
    packages=find_packages(
        include=('claude_visualizer', 'claude_visualizer.*')),
)
