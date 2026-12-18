#include "events.h"

int record_event(EventLog *log, int time, int interval)
{
    log->times[log->count++] = time;
    while (time - log->times[log->first] > interval) {
        ++log->first;
    }
    return log->count - log->first;
}
