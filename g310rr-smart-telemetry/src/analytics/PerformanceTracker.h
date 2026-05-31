#pragma once

#include "../models/TelemetryData.h"

class PerformanceTracker
{
public:

    PerformanceTracker();

    void update(const TelemetryData& data);

    float getTopSpeed();

    float getZeroToThirty();

    float getZeroToSixty();

    float getZeroToHundred();

private:

    float topSpeed;

    bool runStarted;

    unsigned long startTime;

    float zeroToThirty;
    float zeroToSixty;
    float zeroToHundred;
};