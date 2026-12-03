#include <stdio.h>
#include <stdlib.h>

struct Raw* FileToRaw(char* fName)
{
    FILE* fptr = fopen(fName, "r");

    fseek(fptr, 0L, SEEK_END);

    int fileSize = ftell(fptr);

    rewind(fptr);

    char* arr = malloc(sizeof(char) * fileSize);

    fread(arr, sizeof(char), fileSize, fptr);

    fclose(fptr);

    struct Raw* raw;

    raw = CreateRaw(arr, fileSize);

    return raw;
}


