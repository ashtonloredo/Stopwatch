//main.c 

#include <stdio.h>
#include "stopwatch_func.h"

int main() {
    printf("How many seconds would you like to add? ");
    
    int seconds; 
    scanf("%d", &seconds);

    if (seconds <= 0) {
        printf("Please enter a positive number.\n");
        return 1;
    }

    stopwatch(seconds);
    printf("0\nStopwatch has finalized.\n");

    return 0;
    }
