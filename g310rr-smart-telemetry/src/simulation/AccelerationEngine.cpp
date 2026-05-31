#include "AccelerationEngine.h"

AccelerationEngine::AccelerationEngine()
{
    currentSpeed = 0;
    currentLean = 0;
}

float AccelerationEngine::update(
    RideState state,
    float targetSpeed)
{
    switch(state)
    {
        case RideState::ACCELERATE:

            if(currentSpeed < targetSpeed)
                currentSpeed += 6;

            break;

        case RideState::CRUISE:

            if(currentSpeed < targetSpeed)
                currentSpeed += 1;

            if(currentSpeed > targetSpeed)
                currentSpeed -= 1;

            break;

        case RideState::BRAKE:

            if(currentSpeed > targetSpeed)
                currentSpeed -= 8;

            break;

        case RideState::STOP:

            if(currentSpeed > 0)
                currentSpeed -= 12;

            break;

        case RideState::LEFT_CORNER:

            if(currentSpeed > targetSpeed)
                currentSpeed -= 3;

            if(currentLean < 30)
                currentLean += 10;

            break;

        case RideState::RIGHT_CORNER:

            if(currentSpeed > targetSpeed)
                currentSpeed -= 3;

            if(currentLean > -30)
                currentLean -= 10;

            break;
    }

    if(currentSpeed < 0)
        currentSpeed = 0;

    if(state != RideState::LEFT_CORNER &&
       state != RideState::RIGHT_CORNER)
    {
        if(currentLean > 0)
            currentLean -= 5;

        if(currentLean < 0)
            currentLean += 5;
    }

    return currentSpeed;
}

float AccelerationEngine::getLean()
{
    return currentLean;
}

float AccelerationEngine::getCurrentSpeed()
{
    return currentSpeed;
}