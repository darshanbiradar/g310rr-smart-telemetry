#include "RouteProfileManager.h"

RouteProfileManager::RouteProfileManager()
{
    currentProfile =
        RouteProfile::TRACK;
}

RouteProfile RouteProfileManager::getCurrentProfile()
{
    return currentProfile;
}

void RouteProfileManager::setProfile(
    RouteProfile profile)
{
    currentProfile = profile;
}