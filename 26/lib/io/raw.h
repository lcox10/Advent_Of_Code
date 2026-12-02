#include "./raw/raw_struct.c"

#include "./raw/create_raw.c"

#include "./raw/print_raw.c"
#include "./raw/delete_raw.c"

struct Raw;

struct Raw* CreateRaw(char* arr, int arrSize);

void PrintRaw(struct Raw* raw);
void DeleteRaw(struct Raw* raw);
