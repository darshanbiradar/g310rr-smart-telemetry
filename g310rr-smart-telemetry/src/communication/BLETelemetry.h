#pragma once

#include <Arduino.h>

class BLETelemetry
{
public:

    BLETelemetry();

    void begin();

    void broadcast(
        const String& message
    );

private:

    bool initialized;
};