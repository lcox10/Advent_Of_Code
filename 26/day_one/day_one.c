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

int DayOne(char* input, int answer)
{
    struct Raw* raw = FileToRaw(input);

    struct IntList* intList = RawToIntList(raw, '\n');

    DeleteRaw(raw);

    PrintIntList(intList);

    int* listArr = intList->arr;

    qsort(listArr, intList->arrSize, sizeof(int), comp);

    PrintIntList(intList);

    int mostCommon[3] = {0};
    int commonCount[3] = {0};

    int currID = intList->arr[0];
    int currIDCount = 1;

    for (int index = 1; index < intList->arrSize; index++)
    {
        if (listArr[index] != currID)
        {
            for (int commonIndex = 0; commonIndex < 3; commonIndex++)
            {
                if (currIDCount > commonCount[commonIndex])
                {
                    if (commonIndex < 2)
                    {
                        commonCount[2] = commonCount[1];
                        mostCommon[2] = mostCommon[1];
                    }
                    if (commonIndex < 1)
                    {
                        commonCount[1] = commonCount[0];
                        mostCommon[1] = mostCommon[0];
                    }

                    commonCount[commonIndex] = currIDCount;
                    mostCommon[commonIndex] = currID;
                    break;
                }
            }

            currID = listArr[index];
            currIDCount = 1;
        }
        else
        {
            currIDCount++;
        }
    }

    int foundAnswer = 1;

    for (int commonIndex = 0; commonIndex < 3; commonIndex++)
    {
        printf("Most common: %d\n", mostCommon[commonIndex]);
        foundAnswer *= mostCommon[commonIndex];
    }

    printf("%d\n", foundAnswer);

    return (foundAnswer == answer);
}
