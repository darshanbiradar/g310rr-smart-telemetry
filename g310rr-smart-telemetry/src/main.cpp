#include <Arduino.h>

#include "simulation/RouteSimulator.h"
#include "analytics/RideStats.h"

RouteSimulator simulator;
RideStats stats;

void printTelemetry(const TelemetryData& data)
{
    Serial.println();
    Serial.println("====================================");

    Serial.print("Speed: ");
    Serial.print(data.speed);
    Serial.println(" km/h");

    Serial.print("RPM: ");
    Serial.println(data.rpm);

    Serial.print("Gear: ");
    Serial.println(data.gear);

    Serial.print("Lean: ");
    Serial.print(data.lean);
    Serial.println(" deg");

    Serial.print("Battery: ");
    Serial.print(data.batteryVoltage);
    Serial.println(" V");

    Serial.print("Engine Temp: ");
    Serial.print(data.engineTemp);
    Serial.println(" C");

    Serial.print("Latitude: ");
    Serial.println(data.latitude, 6);

    Serial.print("Longitude: ");
    Serial.println(data.longitude, 6);

    Serial.println("------------- Ride Stats ------------");

    Serial.print("Max Speed: ");
    Serial.println(stats.getMaxSpeed());

    Serial.print("Average Speed: ");
    Serial.println(stats.getAverageSpeed());

    Serial.print("Max Left Lean: ");
    Serial.println(stats.getMaxLeanLeft());

    Serial.print("Max Right Lean: ");
    Serial.println(stats.getMaxLeanRight());

    Serial.print("Ride Duration: ");
    Serial.print(stats.getRideDurationSeconds());
    Serial.println(" sec");

    Serial.print("Telemetry Samples: ");
    Serial.println(stats.getTelemetryCount());

    Serial.println("====================================");
}

void setup()
{
    Serial.begin(115200);

    Serial.println();
    Serial.println("BMW G310RR Smart Telemetry");
    Serial.println("Simulator Started");
}

void loop()
{
    TelemetryData data =
        simulator.getNextTelemetry();

    stats.update(data);

    printTelemetry(data);

    delay(1000);
}