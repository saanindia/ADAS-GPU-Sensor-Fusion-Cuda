
#include "point.h"

__global__
void lidarFilterKernel(Point3D* pts,int N,float maxDist)
{
    int i = blockIdx.x*blockDim.x + threadIdx.x;

    if(i < N)
    {
        float d = pts[i].x*pts[i].x + pts[i].y*pts[i].y + pts[i].z*pts[i].z;

        if(d > maxDist)
        {
            pts[i].x = 0;
            pts[i].y = 0;
            pts[i].z = 0;
        }
    }
}
