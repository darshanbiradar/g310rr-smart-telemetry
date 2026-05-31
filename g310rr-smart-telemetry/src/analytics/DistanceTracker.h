#pragma once

#include "../models/TelemetryData.h"

class DistanceTracker
{
public:

    DistanceTracker();

    void update(const TelemetryData& data);

    float getTotalDistanceKm();

private:

    bool firstSample;

    unsigned long previousTimestamp;

    float totalDistanceKm;
};