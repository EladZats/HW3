#ifndef STUDENT_H
#define STUDENT_H
#include "common.h"

struct student {
    char *name;
    int age;
    int id;
};

elem_t student_clone (elem_t student);
void student_destroy (elem_t student);
void student_print (elem_t student);

#endif