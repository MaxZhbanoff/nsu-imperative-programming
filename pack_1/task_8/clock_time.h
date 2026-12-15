#pragma once

typedef struct {
    int hours, minutes, seconds;
} ClockTime;

ClockTime add_seconds(ClockTime time, long long seconds);