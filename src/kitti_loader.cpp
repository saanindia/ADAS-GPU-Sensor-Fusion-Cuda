
#include "point.h"
#include <vector>
#include <fstream>
#include <sstream>

std::vector<Point3D> loadKittiPointCloud(const std::string& file)
{
    std::vector<Point3D> points;

    std::ifstream in(file);
    std::string line;

    while(std::getline(in,line))
    {
        std::stringstream ss(line);
        Point3D p;
        ss >> p.x >> p.y >> p.z;
        points.push_back(p);
    }

    return points;
}
