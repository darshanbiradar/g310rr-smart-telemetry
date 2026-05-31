#include "JsonSerializer.h"

#include <Arduino.h>

String JsonSerializer::serialize(
    const TelemetryData& data)
{
    String json = "{";

    json += "\"timestamp\":";
    json += data.timestamp;
    json += ",";

    json += "\"speed\":";
    json += String(data.speed, 1);
    json += ",";

    json += "\"rpm\":";
    json += data.rpm;
    json += ",";

    json += "\"gear\":";
    json += data.gear;
    json += ",";

    json += "\"lean\":";
    json += String(data.lean, 1);
    json += ",";

    json += "\"battery\":";
    json += String(data.batteryVoltage, 1);
    json += ",";

    json += "\"temp\":";
    json += String(data.engineTemp, 1);
    json += ",";

    json += "\"lat\":";
    json += String(data.latitude, 6);
    json += ",";

    json += "\"lon\":";
    json += String(data.longitude, 6);

    json += "}";

    return json;
}