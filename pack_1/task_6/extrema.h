#pragma once

typedef struct {
    int min_index, max_index;
} Extrema;

Extrema find_extrema(const int values[], int count);