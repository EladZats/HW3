#ifndef STACK_H
#define STACK_H

#include <stdbool.h>
#include "common.h"
#include <stddef.h>

typedef elem_t (*clone_t)(elem_t e);
typedef void (*destroy_t)(elem_t e);
typedef void (*print_t)(elem_t e);
struct stack;

struct stack* stack_create (int MaxNumOfElement,clone_t clone,
    destroy_t destroy,print_t print);
enum result stack_destroy (struct stack* stack);
enum result stack_push (struct stack* stack, elem_t element);
void stack_pop (struct stack* stack);
elem_t stack_peek (struct stack* stack);
size_t stack_size (struct stack* stack);
bool stack_is_empty (struct stack* stack);
size_t stack_capacity (struct stack* stack);
void stack_print (struct stack* stack);

#endif