#include "DistanceTracker.h"
#include <Arduino.h>
#include <math.h>

DistanceTracker::DistanceTracker()
{
    firstPoint = true;

    previousLat = 0;
    previousLon = 0;

    totalDistanceKm = 0;
}

float DistanceTracker::calculateDistance(
    float lat1,
    float lon1,
    float lat2,
    float lon2)
{
    float dx = lat2 - lat1;
    float dy = lon2 - lon1;

    return sqrt(dx * dx + dy * dy) * 111.0;
}

void DistanceTracker::update(
    const TelemetryData& data)
{
    if(firstPoint)
    {
        previousLat = data.latitude;
        previousLon = data.longitude;

        firstPoint = false;
        return;
    }

    totalDistanceKm += calculateDistance(
        previousLat,
        previousLon,
        data.latitude,
        data.longitude
    );

    previousLat = data.latitude;
    previousLon = data.longitude;
}

float DistanceTracker::getTotalDistanceKm()
{
    return totalDistanceKm;
}