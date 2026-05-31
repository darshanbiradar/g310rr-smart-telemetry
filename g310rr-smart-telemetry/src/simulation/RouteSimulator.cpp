#include "RouteSimulator.h"
#include <Arduino.h>
RouteSimulator::RouteSimulator()
{
}

TelemetryData RouteSimulator::getNextTelemetry()
{
    RoutePoint point =
        routeEngine.getCurrentPoint();

    TelemetryData data{};

    data.timestamp =
        millis();

    data.speed =
        point.targetSpeed;

    data.gear =
        point.targetGear;

    data.lean =
        point.targetLean;

    data.latitude =
        point.latitude;

    data.longitude =
        point.longitude;

    data.rpm =
        1500 +
        (point.targetSpeed * 70);

    data.batteryVoltage =
        13.8;

    data.engineTemp =
        85;

    routeEngine.next();

    return data;
}