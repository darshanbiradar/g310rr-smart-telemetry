#pragma once

#include "RoutePoint.h"
#include "RouteProfile.h"

class RouteEngine
{
public:

    RouteEngine(
        RouteProfile profile =
        RouteProfile::CITY
    );

    RoutePoint getCurrentPoint();

    void next();

private:

    int currentIndex;

    RoutePoint route[50];

    void loadCityRoute();

    void loadHighwayRoute();

    void loadTrackRoute();

    void loadMountainRoute();
};