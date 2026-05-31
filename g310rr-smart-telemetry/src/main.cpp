#include <Arduino.h>

#include "models/TelemetryData.h"

#include "simulation/RouteSimulator.h"

#include "analytics/RideStats.h"
#include "analytics/DistanceTracker.h"
#include "analytics/PerformanceTracker.h"
#include "analytics/CornerDetector.h"

#include "storage/RideLogger.h"
#include "storage/RideSession.h"

#include "communication/JsonSerializer.h"

RouteSimulator simulator;

RideStats rideStats;
DistanceTracker distanceTracker;
PerformanceTracker performanceTracker;
CornerDetector cornerDetector;

RideLogger rideLogger;
RideSession rideSession;

void printAnalytics()
{
    Serial.println();
    Serial.println("=========== ANALYTICS ===========");

    Serial.print("Ride Duration: ");
    Serial.println(
        rideStats.getRideDurationSeconds());

    Serial.print("Average Speed: ");
    Serial.println(
        rideStats.getAverageSpeed());

    Serial.print("Max Speed: ");
    Serial.println(
        rideStats.getMaxSpeed());

    Serial.print("Top Speed: ");
    Serial.println(
        performanceTracker.getTopSpeed());

    Serial.print("Distance Travelled: ");
    Serial.println(
        distanceTracker.getTotalDistanceKm());

    Serial.print("Corners: ");
    Serial.println(
        cornerDetector.getCornerCount());

    Serial.print("Left Corners: ");
    Serial.println(
        cornerDetector.getLeftCornerCount());

    Serial.print("Right Corners: ");
    Serial.println(
        cornerDetector.getRightCornerCount());

    Serial.print("Max Corner Lean: ");
    Serial.println(
        cornerDetector.getMaxCornerLean());

    Serial.print("0-30 Time: ");
    Serial.println(
        performanceTracker.getZeroToThirty());

    Serial.print("0-60 Time: ");
    Serial.println(
        performanceTracker.getZeroToSixty());

    Serial.print("0-100 Time: ");
    Serial.println(
        performanceTracker.getZeroToHundred());

    Serial.print("Telemetry Samples: ");
    Serial.println(
        rideLogger.getLogCount());

    Serial.println("=================================");
}

void setup()
{
    Serial.begin(115200);

    rideSession.start();

    Serial.println();
    Serial.println("=================================");
    Serial.println("BMW G310RR SMART TELEMETRY");
    Serial.println("Version 1");
    Serial.println("=================================");
}

void loop()
{
    TelemetryData data =
        simulator.getNextTelemetry();

    rideStats.update(data);

    distanceTracker.update(data);

    performanceTracker.update(data);

    cornerDetector.update(data);

    rideLogger.log(data);

    String telemetryJson =
        JsonSerializer::serialize(data);

    Serial.println(telemetryJson);

    printAnalytics();

    delay(1000);
}