#pragma once

/**
 * Marks all composite numbers up to the given limit in the provided array.
 * The array `composite` should have a size of at least `limit + 1
 *
 * composite contains limit + 1 zero-initialized entries.
 */
void mark_composites(int limit, unsigned char composite[]);