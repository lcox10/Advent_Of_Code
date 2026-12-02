#include <stdlib.h>

void DeleteRaw(struct Raw* raw)
{
    if (raw)
    {
        if (raw->arr)
        {
            free(raw->arr);
            raw->arr = NULL;
        }
        free(raw);
        raw = NULL;
    }
}
