#include "onTimer.h"
bool OnTimer(int duration, int id)
{
    static int startTime[3] = { clock(),clock(),clock() };
    int endTime = clock();
    if (endTime - startTime[id] > duration)
    {
        startTime[id] = endTime;
        return true;
    }
    return false;
}
