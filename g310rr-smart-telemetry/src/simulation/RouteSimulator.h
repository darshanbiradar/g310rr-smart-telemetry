#pragma once

#include "../models/TelemetryData.h"
#include "RouteEngine.h"

class RouteSimulator
{
public:

    RouteSimulator();

    TelemetryData getNextTelemetry();

private:

    RouteEngine routeEngine;
};