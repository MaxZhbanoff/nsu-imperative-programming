#pragma once

typedef struct {
    int down, up, quotient, remainder;
} Division;

Division divide(int a, int b);