#include "RouteEngine.h"

RouteEngine::RouteEngine(RouteProfile profile)
{
    currentIndex = 0;

    switch(profile)
    {
        case RouteProfile::CITY:
            loadCityRoute();
            break;

        case RouteProfile::HIGHWAY:
            loadHighwayRoute();
            break;

        case RouteProfile::TRACK:
            loadTrackRoute();
            break;

        case RouteProfile::MOUNTAIN:
            loadMountainRoute();
            break;
    }
}

void RouteEngine::loadCityRoute()
{
    route[0] = {12.9716, 77.5946, 0, 1, 0};
    route[1] = {12.9717, 77.5947, 20, 1, 0};
    route[2] = {12.9718, 77.5948, 35, 2, 5};
    route[3] = {12.9719, 77.5949, 45, 3, 0};
    route[4] = {12.9720, 77.5950, 30, 2, -10};
    route[5] = {12.9721, 77.5951, 15, 1, 0};
}

void RouteEngine::loadHighwayRoute()
{
    route[0] = {12.9716, 77.5946, 0, 1, 0};
    route[1] = {12.9720, 77.5950, 40, 2, 0};
    route[2] = {12.9730, 77.5960, 70, 3, 0};
    route[3] = {12.9740, 77.5970, 100, 4, 0};
    route[4] = {12.9750, 77.5980, 120, 5, 0};
    route[5] = {12.9760, 77.5990, 110, 5, 0};
}

void RouteEngine::loadTrackRoute()
{
    route[0] = {12.9716, 77.5946, 0, 1, 0};
    route[1] = {12.9720, 77.5950, 60, 2, 0};
    route[2] = {12.9730, 77.5960, 100, 4, 0};
    route[3] = {12.9740, 77.5970, 140, 6, 0};
    route[4] = {12.9750, 77.5980, 120, 5, 25};
    route[5] = {12.9760, 77.5990, 100, 4, -30};
}

void RouteEngine::loadMountainRoute()
{
    route[0] = {12.9716, 77.5946, 0, 1, 0};
    route[1] = {12.9720, 77.5950, 35, 2, 15};
    route[2] = {12.9730, 77.5960, 45, 3, -25};
    route[3] = {12.9740, 77.5970, 55, 3, 30};
    route[4] = {12.9750, 77.5980, 40, 2, -35};
    route[5] = {12.9760, 77.5990, 30, 2, 20};
}

RoutePoint RouteEngine::getCurrentPoint()
{
    return route[currentIndex];
}

void RouteEngine::next()
{
    currentIndex++;

    if(currentIndex > 5)
        currentIndex = 0;
}