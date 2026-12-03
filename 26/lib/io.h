#include "./io/raw.h"
#include "./io/int_list.h"

#include "./io/file_to_raw.c"
#include "./io/raw_to_int_list.c"

struct Raw* FileToRaw(char* fName);
struct IntList* RawToIntList(struct Raw* raw, char delimiter);

