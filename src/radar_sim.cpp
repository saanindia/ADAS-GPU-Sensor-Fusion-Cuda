
#include "radar.h"
#include <vector>
#include <cstdlib>

std::vector<RadarDetection> simulateRadar(int N)
{
    std::vector<RadarDetection> det(N);

    for(int i=0;i<N;i++)
    {
        det[i].x = rand()%100;
        det[i].y = rand()%100;
        det[i].velocity = rand()%30;
    }

    return det;
}
