#include <stdlib.h>

struct IntList* RawToIntList(struct Raw* raw, char delimiter)
{
    int intCount = 0;

    char* rawArr = raw->arr;

    for (int index = 0; index < raw->arrSize; index++)
    {
        if (rawArr[index] == delimiter)
        {
            intCount++;
        }
    }

    int* intArr = malloc(sizeof(int) * intCount);

    int currInt = 0;

    int currIntIndex = 0;

    for (int index = 0; index < raw->arrSize; index++)
    {
        if (rawArr[index] == delimiter)
        {
            intArr[currIntIndex] = currInt;
            currInt = 0;
            currIntIndex++;
        }
        else
        {
            currInt *= 10;
            currInt += (rawArr[index] - '0');
        }
    }

    struct IntList* intList = CreateIntList(intArr, intCount);

    return intList;
}

