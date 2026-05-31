#include "RouteSimulator.h"

#include <Arduino.h>

RouteSimulator::RouteSimulator()
    : routeEngine(RouteProfile::TRACK)
{
}

TelemetryData RouteSimulator::getNextTelemetry()
{
    RoutePoint point =
        routeEngine.getCurrentPoint();

    TelemetryData data{};

    data.timestamp = millis();

    data.speed =
        accelerationEngine.update(
            point.state,
            point.targetSpeed
        );

    if(data.speed < 20)
        data.gear = 1;
    else if(data.speed < 40)
        data.gear = 2;
    else if(data.speed < 60)
        data.gear = 3;
    else if(data.speed < 80)
        data.gear = 4;
    else if(data.speed < 120)
        data.gear = 5;
    else
        data.gear = 6;

    switch(data.gear)
    {
        case 1:
            data.rpm = 2000 + (data.speed * 170);
            break;

        case 2:
            data.rpm = 2500 + (data.speed * 120);
            break;

        case 3:
            data.rpm = 3000 + (data.speed * 85);
            break;

        case 4:
            data.rpm = 3500 + (data.speed * 65);
            break;

        case 5:
            data.rpm = 4000 + (data.speed * 45);
            break;

        default:
            data.rpm = 4500 + (data.speed * 35);
            break;
    }

    if(data.rpm > 10500)
        data.rpm = 10500;

    data.lean =
        accelerationEngine.getLean();

    data.latitude =
        point.latitude;

    data.longitude =
        point.longitude;

    data.batteryVoltage = 13.8;

    data.engineTemp =
        82 + (data.speed / 8.0f);

    bool advancePoint = false;

    switch(point.state)
    {
        case RideState::ACCELERATE:
        case RideState::CRUISE:

            if(data.speed >= point.targetSpeed)
                advancePoint = true;

            break;

        case RideState::BRAKE:

            if(data.speed <= point.targetSpeed)
                advancePoint = true;

            break;

        case RideState::STOP:

            if(data.speed <= 0)
                advancePoint = true;

            break;

        case RideState::LEFT_CORNER:
        case RideState::RIGHT_CORNER:

            if(abs(data.lean) >= 30)
                advancePoint = true;

            break;
    }

    if(advancePoint)
        routeEngine.next();

    return data;
}