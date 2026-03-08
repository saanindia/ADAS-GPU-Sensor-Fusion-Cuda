
#include "camera_box.h"
#include <vector>
#include <cstdlib>

std::vector<CameraBox> simulateCamera(int N)
{
    std::vector<CameraBox> boxes(N);

    for(int i=0;i<N;i++)
    {
        boxes[i].x = rand()%100;
        boxes[i].y = rand()%100;
        boxes[i].width = 10 + rand()%20;
        boxes[i].height = 10 + rand()%20;
    }

    return boxes;
}
