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

    start = clock();

    result = DayOne(dayOnePath, dayOneA, dayOneB);

    end = clock();

    diff = end - start;

    int usec = diff * 1000000 / CLOCKS_PER_SEC;

    result ? printf("Day one was correct!\n") : printf("Day one was not correct :(\n");

    printf("Day one took %d milliseconds and %d microseconds\n", usec / 1000, usec % 1000);

    return 0;
}
