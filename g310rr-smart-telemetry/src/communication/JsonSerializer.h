#pragma once
#include <Arduino.h>
#include "../models/TelemetryData.h"

class JsonSerializer
{
public:

    static String serialize(
        const TelemetryData& data
    );
};