#pragma once

class AccelerationEngine
{
public:

    AccelerationEngine();

    float update(
        float targetSpeed
    );

private:

    float currentSpeed;
};