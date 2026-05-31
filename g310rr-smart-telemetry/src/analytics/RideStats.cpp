#include "RideStats.h"
#include <Arduino.h>
RideStats::RideStats() {

    maxSpeed = 0;

    maxLeanLeft = 0;
    maxLeanRight = 0;

    totalSpeed = 0;

    telemetryCount = 0;

    startTime = millis();

    printf("RideStats initialized\n");
}

void RideStats::update(const TelemetryData& data) {

    telemetryCount++;

    totalSpeed += data.speed;

    if(data.speed > maxSpeed)
        maxSpeed = data.speed;

    if(data.lean < maxLeanLeft)
        maxLeanLeft = data.lean;

    if(data.lean > maxLeanRight)
        maxLeanRight = data.lean;
}

float RideStats::getMaxSpeed() {
    return maxSpeed;
}

float RideStats::getMaxLeanLeft() {
    return maxLeanLeft;
}

float RideStats::getMaxLeanRight() {
    return maxLeanRight;
}

float RideStats::getAverageSpeed() {

    if(telemetryCount == 0)
        return 0;

    return totalSpeed / telemetryCount;
}

float RideStats::getRideDurationSeconds() {

    return (millis() - startTime) / 1000.0;
}

unsigned long RideStats::getTelemetryCount() {
    return telemetryCount;
}