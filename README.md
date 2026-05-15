# Linux System Monitoring & Diagnostics Tool (C++)

## Overview
A system-level monitoring tool built using C++ on Linux that tracks CPU, memory, and active processes in real time.

## Features
- CPU usage monitoring using /proc/stat
- Memory tracking using /proc/meminfo
- Process monitoring using system commands (ps)
- Real-time updates every 2 seconds

## Tech Stack
- C++
- Linux
- System Calls
- /proc File System

## How to Run

### Compile
g++ monitor.cpp -o monitor

### Run
./monitor

## Concepts Covered
- Operating Systems
- Process Management
- System Monitoring
- Linux Internals
