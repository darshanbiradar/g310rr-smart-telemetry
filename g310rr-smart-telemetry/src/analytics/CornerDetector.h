#pragma once

#include "../models/TelemetryData.h"

class CornerDetector
{
public:

    CornerDetector();

    void update(const TelemetryData& data);

    int getCornerCount();

    int getLeftCornerCount();

    int getRightCornerCount();

    float getMaxCornerLean();

private:

    bool inCorner;

    int cornerCount;

    int leftCornerCount;

    int rightCornerCount;

    float maxCornerLean;
};