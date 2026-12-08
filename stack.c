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

enum result stack_destroy (struct stack* stack){
    if (stack == NULL) return FAIL;
    for (size_t i = 0; i < stack->NumOfElements; i++){
            stack->destroy (stack->array[i]);
    }
    free (stack->array);
    free(stack);
    return SUCCESS;
}

enum result stack_push (struct stack* stack, elem_t element){
    if (stack == NULL || element == NULL) return FAIL;
    if (stack->NumOfElements >= stack->MaxNumOfElement) return FAIL;
    elem_t temp = stack->clone(element);
    if (temp == NULL) return FAIL;
    stack->array[stack->NumOfElements] = temp;
    stack->NumOfElements++;
    return SUCCESS;
}

void stack_pop (struct stack* stack){
    if (stack == NULL || stack->NumOfElements == 0) return;
    stack->destroy (stack->array[stack->NumOfElements-1]);
    stack->NumOfElements--;
}


elem_t stack_peek (struct stack* stack){
    if (stack == NULL || stack->NumOfElements == 0) return NULL;
    return stack->array[stack->NumOfElements-1];
}

size_t stack_size (struct stack* stack){
    if (stack == NULL) return 0;
    return stack->NumOfElements;
}

bool stack_is_empty (struct stack* stack){
    if (stack == NULL) return false;
    if (stack->NumOfElements > 0) return false;
    return true;
}

size_t stack_capacity (struct stack* stack){
    if (stack == NULL) return 0;
    return (stack->MaxNumOfElement - stack->NumOfElements);
}

void stack_print (struct stack* stack){
    if (stack == NULL || stack->NumOfElements == 0) return;
    for (size_t i = stack->NumOfElements; i > 0; i--){
        stack->print (stack->array[i-1]);
    }

}