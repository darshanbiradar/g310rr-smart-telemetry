#pragma once

#include "../models/TelemetryData.h"

const int MAX_LOG_ENTRIES = 1000;

class RideLogger
{
public:

    RideLogger();

    void log(const TelemetryData& data);

    int getLogCount();

    TelemetryData getEntry(int index);

private:

    TelemetryData entries[MAX_LOG_ENTRIES];

    int logCount;
};