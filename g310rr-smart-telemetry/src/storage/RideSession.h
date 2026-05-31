#pragma once

class RideSession
{
public:

    RideSession();

    void start();

    void stop();

    bool isActive();

    unsigned long getStartTime();

    unsigned long getEndTime();

private:

    bool active;

    unsigned long startTime;

    unsigned long endTime;
};