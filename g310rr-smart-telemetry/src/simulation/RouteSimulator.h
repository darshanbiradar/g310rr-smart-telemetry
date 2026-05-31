#pragma once

#include "../models/TelemetryData.h"

class RouteSimulator {

public:
    RouteSimulator();

    TelemetryData getNextTelemetry();

private:
    int currentPoint;
};