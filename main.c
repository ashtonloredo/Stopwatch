//main.c 

#include <stdio.h>
#include "stopwatch_func.h"

int main() {
    printf("How many seconds would you like to add? ");
    
    int seconds; 
    scanf("%d", &seconds);

    stopwatch(seconds);
    printf("Stopwatch has finalized.\n");

    return 0;
    }