#pragma once

/**
 * Считывает время из строки в формате "HH:MM:SS" и возвращает часы, минуты и секунды
 */
int readTime(char *iStr, int *oHours, int *oMinutes, int *oSeconds);