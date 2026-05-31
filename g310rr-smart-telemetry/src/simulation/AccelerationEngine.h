#pragma once

#include "RoutePoint.h"

class AccelerationEngine
{
public:

    AccelerationEngine();

    float update(
        RideState state,
        float targetSpeed
    );

    float getLean();

    float getCurrentSpeed();

private:

    float currentSpeed;
    float currentLean;
};