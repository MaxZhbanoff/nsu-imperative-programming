#pragma once

/**
 * Возвращает номер дня недели от 1 до 7 или 0 для неизвестного сокращения.
 * Сокращения дней недели задаются как Mon, Tue, Wed, Thu, Fri, Sat, Sun
 */
int weekday_number(const char *day);
