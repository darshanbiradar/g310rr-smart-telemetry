#pragma once

#include "../models/TelemetryData.h"

class DistanceTracker
{
public:

    DistanceTracker();

    void update(const TelemetryData& data);

    float getTotalDistanceKm();

private:

    bool firstPoint;

    float previousLat;
    float previousLon;

    float totalDistanceKm;

    float calculateDistance(
        float lat1,
        float lon1,
        float lat2,
        float lon2
    );
};