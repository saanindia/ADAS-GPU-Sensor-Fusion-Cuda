
#include <iostream>
#include <vector>
#include <fstream>
#include "point.h"

std::vector<Point3D> loadKittiPointCloud(const std::string&);
std::vector<Point3D> simulateLidar(int);

int main()
{
    int lidarN = 50000;

    std::vector<Point3D> lidar;

    for(int i=0;i<lidarN;i++)
    {
        Point3D p;
        p.x = rand()%100;
        p.y = rand()%100;
        p.z = rand()%5;
        lidar.push_back(p);
    }

    std::ofstream file("fusion_output.csv");
    file << "x,y,z\n";

    for(auto &p : lidar)
        file << p.x << "," << p.y << "," << p.z << "\n";

    file.close();

    std::cout << "Generated fusion_output.csv with "
              << lidar.size() << " points" << std::endl;

    return 0;
}
