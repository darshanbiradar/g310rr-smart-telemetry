#include "RouteSimulator.h"
#include <Arduino.h>
RouteSimulator::RouteSimulator() {
    currentPoint = 0;
}

TelemetryData RouteSimulator::getNextTelemetry() {

    TelemetryData data{};

    data.timestamp = millis();

    data.speed = 50 + (currentPoint % 30);

    data.rpm = 4000 + (currentPoint * 100);

    data.gear = 3;

    data.lean = (currentPoint % 20) - 10;

    data.batteryVoltage = 13.8;

    data.engineTemp = 85;

    data.latitude = 12.9716 + (currentPoint * 0.0001);

    data.longitude = 77.5946 + (currentPoint * 0.0001);

    currentPoint++;

    return data;
}