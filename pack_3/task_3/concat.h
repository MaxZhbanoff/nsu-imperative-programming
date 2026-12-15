#pragma once

/**
 * Append suff to pref and return a pointer to the terminating null byte.
 * pref should contain enough space. This function do not allocate memory.
 */
char *concat(char *pref, char *suff);
