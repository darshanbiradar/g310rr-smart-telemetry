#pragma once

#include "../models/TelemetryData.h"

class RideStats {

public:

    RideStats();

    void update(const TelemetryData& data);

    float getMaxSpeed();
    float getMaxLeanLeft();
    float getMaxLeanRight();

    float getAverageSpeed();

    float getRideDurationSeconds();

    unsigned long getTelemetryCount();

private:

    float maxSpeed;

    float maxLeanLeft;
    float maxLeanRight;

    float totalSpeed;

    unsigned long telemetryCount;

    unsigned long startTime;
};