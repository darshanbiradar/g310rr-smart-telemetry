#include "RideLogger.h"

RideLogger::RideLogger()
{
    logCount = 0;
}

void RideLogger::log(
    const TelemetryData& data)
{
    if(logCount >= MAX_LOG_ENTRIES)
        return;

    entries[logCount] = data;

    logCount++;
}

int RideLogger::getLogCount()
{
    return logCount;
}

TelemetryData RideLogger::getEntry(
    int index)
{
    return entries[index];
}