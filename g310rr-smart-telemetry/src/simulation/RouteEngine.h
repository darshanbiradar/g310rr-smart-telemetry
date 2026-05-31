#pragma once

#include "RoutePoint.h"

class RouteEngine
{
public:

    RouteEngine();

    RoutePoint getCurrentPoint();

    void next();

private:

    int currentIndex;

    RoutePoint route[20];
};