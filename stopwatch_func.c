//stopwatch_func.c

#include <unistd.h>
#include <stdio.h>
#include "stopwatch_func.h"

void stopwatch(int time) {
    int i = 0;
    while (i != time) {
        printf("%d\n", time);
        time--;
        sleep(1);
    }
}