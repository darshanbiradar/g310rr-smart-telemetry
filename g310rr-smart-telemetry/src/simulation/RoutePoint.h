#pragma once

enum class RideState
{
    ACCELERATE,
    CRUISE,
    BRAKE,
    LEFT_CORNER,
    RIGHT_CORNER,
    STOP
};

struct RoutePoint
{
    float latitude;
    float longitude;

    RideState state;

    float targetSpeed;
};