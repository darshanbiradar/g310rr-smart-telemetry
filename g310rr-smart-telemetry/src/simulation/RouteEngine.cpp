#include "RouteEngine.h"

RouteEngine::RouteEngine(RouteProfile profile)
{
    currentIndex = 0;
    maxPoints = 0;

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
    maxPoints = 8;

    route[0] = {12.9716,77.5946,RideState::ACCELERATE,20};
    route[1] = {12.9718,77.5948,RideState::CRUISE,35};
    route[2] = {12.9720,77.5950,RideState::LEFT_CORNER,30};
    route[3] = {12.9722,77.5952,RideState::CRUISE,40};
    route[4] = {12.9724,77.5954,RideState::RIGHT_CORNER,35};
    route[5] = {12.9726,77.5956,RideState::BRAKE,20};
    route[6] = {12.9728,77.5958,RideState::STOP,0};
    route[7] = {12.9716,77.5946,RideState::ACCELERATE,20};
}

void RouteEngine::loadHighwayRoute()
{
    maxPoints = 8;

    route[0] = {12.9716,77.5946,RideState::ACCELERATE,40};
    route[1] = {12.9720,77.5950,RideState::ACCELERATE,80};
    route[2] = {12.9730,77.5960,RideState::CRUISE,100};
    route[3] = {12.9740,77.5970,RideState::CRUISE,120};
    route[4] = {12.9750,77.5980,RideState::CRUISE,120};
    route[5] = {12.9760,77.5990,RideState::BRAKE,80};
    route[6] = {12.9770,77.6000,RideState::BRAKE,40};
    route[7] = {12.9780,77.6010,RideState::STOP,0};
}

void RouteEngine::loadTrackRoute()
{
    maxPoints = 10;

    route[0] = {12.9716,77.5946,RideState::ACCELERATE,40};
    route[1] = {12.9720,77.5950,RideState::ACCELERATE,80};
    route[2] = {12.9730,77.5960,RideState::ACCELERATE,120};
    route[3] = {12.9740,77.5970,RideState::CRUISE,140};
    route[4] = {12.9750,77.5980,RideState::LEFT_CORNER,100};
    route[5] = {12.9760,77.5990,RideState::ACCELERATE,130};
    route[6] = {12.9770,77.6000,RideState::RIGHT_CORNER,90};
    route[7] = {12.9780,77.6010,RideState::ACCELERATE,140};
    route[8] = {12.9790,77.6020,RideState::BRAKE,80};
    route[9] = {12.9800,77.6030,RideState::STOP,0};
}

void RouteEngine::loadMountainRoute()
{
    maxPoints = 10;

    route[0] = {12.9716,77.5946,RideState::ACCELERATE,25};
    route[1] = {12.9720,77.5950,RideState::LEFT_CORNER,30};
    route[2] = {12.9730,77.5960,RideState::RIGHT_CORNER,35};
    route[3] = {12.9740,77.5970,RideState::LEFT_CORNER,40};
    route[4] = {12.9750,77.5980,RideState::RIGHT_CORNER,45};
    route[5] = {12.9760,77.5990,RideState::LEFT_CORNER,40};
    route[6] = {12.9770,77.6000,RideState::RIGHT_CORNER,35};
    route[7] = {12.9780,77.6010,RideState::BRAKE,20};
    route[8] = {12.9790,77.6020,RideState::STOP,0};
    route[9] = {12.9716,77.5946,RideState::ACCELERATE,25};
}

RoutePoint RouteEngine::getCurrentPoint()
{
    return route[currentIndex];
}

void RouteEngine::next()
{
    currentIndex++;

    if(currentIndex >= maxPoints)
        currentIndex = 0;
}