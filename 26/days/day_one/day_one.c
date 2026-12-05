#include <stdlib.h>

int comp(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;

    if (x < y)
        return -1;
    if (x > y)
        return 1;
    return 0;
}

int DayOne(char* input, int answerA, int answerB)
{
    struct Raw* raw = FileToRaw(input);

    struct IntList* intList = RawToIntList(raw, '\n');

    DeleteRaw(raw);

    int* listArr = intList->arr;

    qsort(listArr, intList->arrSize, sizeof(int), comp);

    int mostCommon[3] = {0};
    int mostCommonCount[3] = {0};

    int leastCommon[3] = {0};
    int leastCommonCount[3] = {0};

    int currID = intList->arr[0];
    int currIDCount = 1;

    int foundMostCommon = 0;
    int foundLeastCommon = 0;

    for (int index = 1; index < intList->arrSize; index++)
    {
        if ((listArr[index] != currID) || (index == (intList->arrSize - 1)))
        {
            if ((listArr[index] == currID) && (index == (intList->arrSize - 1)))
            {
                currIDCount++;
            }

            for (int commonIndex = 0; commonIndex < 3; commonIndex++)
            {
                if ((currIDCount > mostCommonCount[commonIndex]) && !foundMostCommon)
                {
                    if (commonIndex < 2)
                    {
                        mostCommonCount[2] = mostCommonCount[1];
                        mostCommon[2] = mostCommon[1];
                    }
                    if (commonIndex < 1)
                    {
                        mostCommonCount[1] = mostCommonCount[0];
                        mostCommon[1] = mostCommon[0];
                    }

                    mostCommonCount[commonIndex] = currIDCount;
                    mostCommon[commonIndex] = currID;
                    foundMostCommon = 1;
                }

                if (((currIDCount < leastCommonCount[commonIndex]) || (leastCommonCount[commonIndex] == 0)) 
                    && !foundLeastCommon)
                {
                    if (commonIndex < 2)
                    {
                        leastCommonCount[2] = leastCommonCount[1];
                        leastCommon[2] = leastCommon[1];
                    }
                    if (commonIndex < 1)
                    {
                        leastCommonCount[1] = leastCommonCount[0];
                        leastCommon[1] = leastCommon[0];
                    }

                    leastCommonCount[commonIndex] = currIDCount;
                    leastCommon[commonIndex] = currID;
                    foundLeastCommon = 1;
                }

            }

            currID = listArr[index];
            currIDCount = 1;
            foundMostCommon = 0;
            foundLeastCommon = 0;
        }
        else
        {
            currIDCount++;
        }
    }

    DeleteIntList(intList);

    int foundAnswerA = 1;

    for (int commonIndex = 0; commonIndex < 3; commonIndex++)
    {
        foundAnswerA *= mostCommon[commonIndex];
    }

    int foundAnswerB = 1;

    for (int commonIndex = 0; commonIndex < 3; commonIndex++)
    {
        foundAnswerB *= leastCommon[commonIndex];
    }


    return ((foundAnswerA == answerA) && (foundAnswerB == answerB));
}
