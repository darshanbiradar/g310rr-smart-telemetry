#pragma once

#include "RouteProfile.h"

class RouteProfileManager
{
public:

    RouteProfileManager();

    RouteProfile getCurrentProfile();

    void setProfile(
        RouteProfile profile
    );

private:

    RouteProfile currentProfile;
};