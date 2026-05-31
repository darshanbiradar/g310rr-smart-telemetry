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
    else if(data.speed < 110)
        data.gear = 5;
    else
        data.gear = 6;

    data.lean =
        point.targetLean;

    data.latitude =
        point.latitude;

    data.longitude =
        point.longitude;

    data.rpm =
        1500 +
        (data.speed * 55);

    data.batteryVoltage =
        13.8;

    data.engineTemp =
        85;

    routeEngine.next();

    return data;
}