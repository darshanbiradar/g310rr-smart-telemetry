#include "RideSession.h"

#include <Arduino.h>

RideSession::RideSession()
{
    active = false;

    startTime = 0;
    endTime = 0;
}

void RideSession::start()
{
    active = true;

    startTime = millis();
}

void RideSession::stop()
{
    active = false;

    endTime = millis();
}

bool RideSession::isActive()
{
    return active;
}

unsigned long RideSession::getStartTime()
{
    return startTime;
}

unsigned long RideSession::getEndTime()
{
    return endTime;
}