#pragma once

typedef struct {
    int left, right;
    long long sum;
} Subarray;

Subarray max_subarray(const int values[], int count);