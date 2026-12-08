#include "stack.h"


struct stack{
    void** array;
    size_t NumOfElements;
    size_t MaxNumOfElement;
    clone_t clone;
    destroy_t destroy;
    print_t print;
};