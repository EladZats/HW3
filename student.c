#include "student.h"
#include <string.h>

elem_t student_clone (elem_t student){
    if (student == NULL) return NULL;
    struct student * original = student;
    if (original->name == NULL) return NULL;
    struct student* clone = malloc(sizeof(struct student));
    if (clone == NULL) return NULL;
    clone->age = original->age;
    clone->id = original->id;
    clone->name = malloc(sizeof(char)*(strlen(original->name)+1));
    if (clone->name == NULL){
        free (clone);
        return NULL;
    }
    strcpy(clone->name , original->name);
    return clone;  
}

void student_destroy (elem_t student){
    if (student == NULL) return;
    struct student * original = student;
    free(original->name);
    free(student);
}

void student_print (elem_t student){
    if (student == NULL) return;
    struct student * original = student;
    printf("student name: %s, age: %d, id: %d.\n", original->name,
         original->age, original->id );
}