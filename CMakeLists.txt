
cmake_minimum_required(VERSION 3.10)
project(adas_sensor_fusion_cuda LANGUAGES CXX CUDA)

set(CMAKE_CXX_STANDARD 17)

add_executable(sensor_fusion_demo
    src/main.cpp
    src/kitti_loader.cpp
    src/radar_sim.cpp
    src/camera_sim.cpp
    src/gpu_lidar_filter.cu
    src/gpu_dbscan.cu
)

target_include_directories(sensor_fusion_demo PRIVATE include)
