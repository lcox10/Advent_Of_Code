#include <stdio.h>

void PrintIntList(struct IntList* intList)
{
    if (intList)
    {
        if (intList->arr)
        {
            for (int index = 0; index < intList->arrSize; index++)
            {
                printf("[%d]", intList->arr[index]);
            }
            printf("\n");
        }
        else
        {
            printf("Error, array does not exist!\n");
        }
    }
    else
    {
        printf("Error, int list does not exist!\n");
    }
}

