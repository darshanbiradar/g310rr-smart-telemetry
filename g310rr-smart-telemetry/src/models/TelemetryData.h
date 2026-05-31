#pragma once

struct TelemetryData {

    unsigned long timestamp;

    float speed;
    int rpm;
    int gear;

    float lean;

    float batteryVoltage;
    float engineTemp;

    float latitude;
    float longitude;
};