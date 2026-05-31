#include "DistanceTracker.h"

DistanceTracker::DistanceTracker()
{
    firstSample = true;

    previousTimestamp = 0;

    totalDistanceKm = 0;
}

void DistanceTracker::update(
    const TelemetryData& data)
{
    if(firstSample)
    {
        previousTimestamp =
            data.timestamp;

        firstSample = false;

        return;
    }

    float deltaSeconds =
        (data.timestamp - previousTimestamp)
        / 1000.0f;

    float distanceKm =
        (data.speed * deltaSeconds)
        / 3600.0f;

    totalDistanceKm += distanceKm;

    previousTimestamp =
        data.timestamp;
}

float DistanceTracker::getTotalDistanceKm()
{
    return totalDistanceKm;
}