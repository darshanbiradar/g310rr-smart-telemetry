#include "AccelerationEngine.h"

AccelerationEngine::AccelerationEngine()
{
    currentSpeed = 0;
}

float AccelerationEngine::update(
    float targetSpeed)
{
    float delta =
        targetSpeed - currentSpeed;

    if(delta > 10)
        delta = 10;

    if(delta < -10)
        delta = -10;

    currentSpeed += delta;

    return currentSpeed;
}