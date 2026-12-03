#include "./int_list/int_list_struct.c"

#include "./int_list/create_int_list.c"

#include "./int_list/print_int_list.c"
#include "./int_list/delete_int_list.c"

struct IntList;

struct IntList* CreateIntList(int* arr, int arrSize);

void PrintIntList(struct IntList* intList);
void DeleteIntList(struct IntList* intList);
