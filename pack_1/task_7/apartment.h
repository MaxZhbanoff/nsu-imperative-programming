#pragma once

typedef struct {
    int entrance, floor;
} Location;

Location locate_apartment(int n, int m, int p, int k, int floors);