#include "./days/day_one/day_one.c"

#include "./days/days.c"

extern int dayCount;

int DayOne(char* path, int answerA, int answerB);

int (*days[])(char*, int, int) = {DayOne};
