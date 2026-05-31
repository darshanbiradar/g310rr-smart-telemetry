#include "RouteEngine.h"

RouteEngine::RouteEngine()
{
    currentIndex = 0;

    route[0] = {12.9716, 77.5946,   0, 1,   0};

    route[1] = {12.9717, 77.5947,  20, 1,   0};

    route[2] = {12.9719, 77.5949,  40, 2,   0};

    route[3] = {12.9722, 77.5952,  60, 3,   0};

    route[4] = {12.9725, 77.5955,  80, 4,   0};

    route[5] = {12.9728, 77.5958, 100, 5,   0};

    route[6] = {12.9730, 77.5960,  90, 5,  20};

    route[7] = {12.9732, 77.5962,  85, 5,  30};

    route[8] = {12.9734, 77.5964,  80, 4,  25};

    route[9] = {12.9736, 77.5966, 100, 5,   0};

    route[10] = {12.9738, 77.5968, 120, 6,  0};

    route[11] = {12.9740, 77.5970, 110, 6, -20};

    route[12] = {12.9742, 77.5972, 100, 5, -30};

    route[13] = {12.9744, 77.5974,  90, 5, -25};

    route[14] = {12.9746, 77.5976,  60, 4,   0};

    route[15] = {12.9748, 77.5978,  30, 2,   0};

    route[16] = {12.9750, 77.5980,   0, 1,   0};
}

RoutePoint RouteEngine::getCurrentPoint()
{
    return route[currentIndex];
}

void RouteEngine::next()
{
    currentIndex++;

    if(currentIndex > 16)
        currentIndex = 0;
}