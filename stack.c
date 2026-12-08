#include "stack.h"


struct stack{
    void** array;
    size_t NumOfElements;
    size_t MaxNumOfElement;
    clone_t clone;
    destroy_t destroy;
    print_t print;
};

struct stack* stack_create (int MaxNumOfElement,clone_t clone,
    destroy_t destroy,print_t print){
        if (MaxNumOfElement < 1) return NULL;
        if (clone  == NULL || destroy ==NULL || print == NULL){
            return NULL;
        }
        
        struct stack* Stack = malloc(sizeof(struct stack) );
        if (Stack == NULL) return NULL;
        Stack->array = malloc(MaxNumOfElement*sizeof(elem_t));
        if (Stack->array == NULL) {
            free (Stack);
            return NULL;
        }
        Stack->NumOfElements = 0;
        Stack->MaxNumOfElement= MaxNumOfElement;
        Stack->clone =clone;
        Stack->destroy=destroy;
        Stack->print=print;
        return Stack;
    }