#include <stdlib.h>

struct IntList* CreateIntList(int* arr, int arrSize)
{
    struct IntList* intList = malloc(sizeof(struct IntList));

    if (intList)
    {
        intList->arr = arr;
        intList->arrSize = arrSize;
    }

    return intList;
}
