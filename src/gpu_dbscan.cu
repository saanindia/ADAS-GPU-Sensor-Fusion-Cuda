
#include "point.h"
#include <math.h>

__global__
void dbscanKernel(Point3D* pts,int* labels,int N,float eps)
{
    int i = blockIdx.x*blockDim.x + threadIdx.x;

    if(i < N)
    {
        int cluster = -1;

        for(int j=0;j<N;j++)
        {
            float dx = pts[i].x - pts[j].x;
            float dy = pts[i].y - pts[j].y;

            float d = sqrtf(dx*dx + dy*dy);

            if(d < eps)
            {
                cluster = j;
                break;
            }
        }

        labels[i] = cluster;
    }
}
