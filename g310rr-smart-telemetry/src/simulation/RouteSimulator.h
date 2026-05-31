#pragma once

#include "../models/TelemetryData.h"

#include "RouteEngine.h"
#include "AccelerationEngine.h"

class RouteSimulator
{
public:

    RouteSimulator();

    TelemetryData getNextTelemetry();

private:

    RouteEngine routeEngine;

    AccelerationEngine accelerationEngine;
};