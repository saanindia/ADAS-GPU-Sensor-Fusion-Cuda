
# Advanced ADAS GPU Sensor Fusion (LiDAR + Radar + Camera)

A simplified autonomous driving perception pipeline demonstrating GPU acceleration for sensor fusion workloads.

Features
--------
- LiDAR point cloud loader (KITTI format placeholder)
- Radar detections simulation
- Camera bounding box simulation
- CUDA LiDAR filtering
- CUDA DBSCAN clustering
- CSV export for visualization

Technologies
------------
C++17
CUDA
CMake
Python visualization

Build
-----
mkdir build
cd build
cmake ..
make

Run
---
./sensor_fusion_demo

Output
------
fusion_output.csv

Visualize
---------
python3 visualization/plot_fusion.py fusion_output.csv
