#include <stdlib.h>
#include <stdio.h>
#include <time.h>

#include "lib.h"

#include "days.h"
#include "inputs.h"
#include "answers.h"

int main()
{
    int result;

    clock_t start, end, diff;
    int usec, totalTime;

    totalTime = 0;

    for (int dayIndex = 0; dayIndex < dayCount; dayIndex++)
    {
        start = clock();

        result = days[dayIndex](paths[dayIndex], answers[dayIndex * 2], answers[(dayIndex * 2) + 1]);

        end = clock();

        diff = end - start;

        usec = diff * 1000000 / CLOCKS_PER_SEC;

        totalTime += usec;

        result ? printf("Day one was correct!\n") : printf("Day one was not correct :(\n");

        printf("Day one took %d milliseconds and %d microseconds\n", usec / 1000, usec % 1000);
    }

    printf("\nTotal time taken = %d seconds, %d milliseconds and %d microseconds\n", 
    totalTime / 1000000, totalTime / 1000, totalTime % 1000);

    return 0;
}
