#include "./days/day_one/day_one.c"
#include "./days/day_two/day_two.c"

#include "./days/days.c"

extern int dayCount;

int DayOne(char* path, int answerA, int answerB);
int DayTwo(char* path, int answerA, int answerB);

int (*days[])(char*, int, int) = {DayOne};
