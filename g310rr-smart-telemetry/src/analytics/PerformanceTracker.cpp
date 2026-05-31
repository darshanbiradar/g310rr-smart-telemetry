#include "PerformanceTracker.h"

#include <Arduino.h>

PerformanceTracker::PerformanceTracker()
{
    topSpeed = 0;

    runStarted = false;

    startTime = 0;

    zeroToThirty = -1;
    zeroToSixty = -1;
    zeroToHundred = -1;
}

void PerformanceTracker::update(
    const TelemetryData& data)
{
    if(data.speed > topSpeed)
        topSpeed = data.speed;

    if(!runStarted &&
       data.speed > 1)
    {
        runStarted = true;

        startTime = millis();
    }

    if(runStarted)
    {
        float elapsed =
            (millis() - startTime) / 1000.0;

        if(data.speed >= 30 &&
           zeroToThirty < 0)
        {
            zeroToThirty = elapsed;
        }

        if(data.speed >= 60 &&
           zeroToSixty < 0)
        {
            zeroToSixty = elapsed;
        }

        if(data.speed >= 100 &&
           zeroToHundred < 0)
        {
            zeroToHundred = elapsed;
        }
    }
}

float PerformanceTracker::getTopSpeed()
{
    return topSpeed;
}

float PerformanceTracker::getZeroToThirty()
{
    return zeroToThirty;
}

float PerformanceTracker::getZeroToSixty()
{
    return zeroToSixty;
}

float PerformanceTracker::getZeroToHundred()
{
    return zeroToHundred;
}