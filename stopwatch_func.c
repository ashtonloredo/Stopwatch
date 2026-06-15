//stopwatch_func.c

#include <unistd.h>
#include <stdio.h>
#include "stopwatch_func.h"

void stopwatch(int time) {
    while (time > 0) {
        printf("%d\n", time);
        time--;
        sleep(1);
    }
}
