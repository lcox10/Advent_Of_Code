#include <stdlib.h>

void DeleteIntList(struct IntList* intList)
{
    if (intList)
    {
        if (intList->arr)
        {
            free(intList->arr);
            intList->arr = NULL;
        }
        free(intList);
        intList = NULL;
    }
}
