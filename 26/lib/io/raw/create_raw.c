#include <stdlib.h>

struct Raw* CreateRaw(char* arr, int arrSize)
{
    struct Raw* raw = malloc(sizeof(struct Raw));

    raw->arr = arr;
    raw->arrSize = arrSize;

    return raw;
}
    
