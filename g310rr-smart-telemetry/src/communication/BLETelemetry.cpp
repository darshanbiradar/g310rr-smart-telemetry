#include "BLETelemetry.h"

BLETelemetry::BLETelemetry()
{
    initialized = false;
}

void BLETelemetry::begin()
{
    initialized = true;

    Serial.println(
        "[BLE] Telemetry Service Started"
    );
}

void BLETelemetry::broadcast(
    const String& message
)
{
    if(!initialized)
        return;

    Serial.print("[BLE] ");

    Serial.println(message);
}