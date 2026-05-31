#include "CornerDetector.h"

#include <math.h>

CornerDetector::CornerDetector()
{
    inCorner = false;

    cornerCount = 0;

    leftCornerCount = 0;

    rightCornerCount = 0;

    maxCornerLean = 0;
}

void CornerDetector::update(
    const TelemetryData& data)
{
    float lean =
        fabs(data.lean);

    if(lean > maxCornerLean)
        maxCornerLean = lean;

    if(!inCorner &&
       lean >= 15)
    {
        inCorner = true;

        cornerCount++;

        if(data.lean > 0)
            rightCornerCount++;
        else
            leftCornerCount++;
    }

    if(inCorner &&
       lean < 10)
    {
        inCorner = false;
    }
}

int CornerDetector::getCornerCount()
{
    return cornerCount;
}

int CornerDetector::getLeftCornerCount()
{
    return leftCornerCount;
}

int CornerDetector::getRightCornerCount()
{
    return rightCornerCount;
}

float CornerDetector::getMaxCornerLean()
{
    return maxCornerLean;
}