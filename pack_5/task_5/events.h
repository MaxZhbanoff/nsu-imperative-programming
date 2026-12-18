#pragma once

typedef struct {
    int times[100000];
    int first, count;
} EventLog;

/**
 * Добавляет событие и возвращает число событий на отрезке [time - interval, time].
 * Время поступает в неубывающем порядке. Журнал изначально заполнен нулями.
 */
int record_event(EventLog *log, int time, int interval);
