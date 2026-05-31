#include <Arduino.h>

#include "models/TelemetryData.h"

#include "simulation/RouteSimulator.h"

#include "analytics/RideStats.h"
#include "analytics/DistanceTracker.h"
#include "analytics/PerformanceTracker.h"

RouteSimulator simulator;

RideStats rideStats;
DistanceTracker distanceTracker;
PerformanceTracker performanceTracker;

void printTelemetry(const TelemetryData& data)
{
    Serial.println();
    Serial.println("====================================");

    Serial.println("LIVE TELEMETRY");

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

    Serial.println();
    Serial.println("RIDE STATISTICS");

    Serial.print("Ride Duration: ");
    Serial.print(
        rideStats.getRideDurationSeconds());
    Serial.println(" sec");

    Serial.print("Average Speed: ");
    Serial.println(
        rideStats.getAverageSpeed());

    Serial.print("Max Speed: ");
    Serial.println(
        rideStats.getMaxSpeed());

    Serial.print("Max Left Lean: ");
    Serial.println(
        rideStats.getMaxLeanLeft());

    Serial.print("Max Right Lean: ");
    Serial.println(
        rideStats.getMaxLeanRight());

    Serial.print("Telemetry Samples: ");
    Serial.println(
        rideStats.getTelemetryCount());

    Serial.println();
    Serial.println("DISTANCE TRACKING");

    Serial.print("Distance Travelled: ");
    Serial.print(
        distanceTracker.getTotalDistanceKm());
    Serial.println(" km");

    Serial.println();
    Serial.println("PERFORMANCE");

    Serial.print("Top Speed: ");
    Serial.println(
        performanceTracker.getTopSpeed());

    Serial.print("0-30 Time: ");
    Serial.println(
        performanceTracker.getZeroToThirty());

    Serial.print("0-60 Time: ");
    Serial.println(
        performanceTracker.getZeroToSixty());

    Serial.print("0-100 Time: ");
    Serial.println(
        performanceTracker.getZeroToHundred());

    Serial.println("====================================");
}

void setup()
{
    Serial.begin(115200);

    Serial.println();
    Serial.println("====================================");
    Serial.println("BMW G310RR SMART TELEMETRY");
    Serial.println("Version 1");
    Serial.println("====================================");
}

void loop()
{
    TelemetryData data =
        simulator.getNextTelemetry();

    rideStats.update(data);

    distanceTracker.update(data);

    performanceTracker.update(data);

    printTelemetry(data);

    delay(1000);
}