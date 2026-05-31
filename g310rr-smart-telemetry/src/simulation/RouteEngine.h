#pragma once

#include "RoutePoint.h"
#include "RouteProfile.h"

class RouteEngine
{
public:

    RouteEngine(
        RouteProfile profile =
        RouteProfile::TRACK
    );

    RoutePoint getCurrentPoint();

    void next();

private:

    int currentIndex;

    RoutePoint route[30];

    int maxPoints;

    void loadCityRoute();

    void loadHighwayRoute();

    void loadTrackRoute();

    void loadMountainRoute();
};