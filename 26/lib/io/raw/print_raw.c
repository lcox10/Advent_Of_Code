#include <stdio.h>

void PrintRaw(struct Raw* raw)
{
    if (raw)
    {
        if (raw->arr)
        {
            for (int index = 0; index < raw->arrSize; index++)
            {
                printf("%c", raw->arr[index]);
            }
        }
        else
        {
            printf("Error, array does not exist!\n");
        }
    }
    else
    {
        printf("Error, raw does not exist!\n");
    }
}

