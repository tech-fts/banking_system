#include <stdio.h>
#include <stdlib.h>
#include "memory_utils.h"

void* memory_allocate(int initial_capacity, size_t element_size)
{
    void *ptr = malloc(initial_capacity * element_size);
    if(ptr == NULL){
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }
    return ptr;
}

void* memory_reallocate(void* ptr, int initial_capacity, size_t element_size)
{
    void *temp = realloc(ptr, initial_capacity * element_size);
    if(temp == NULL){
        perror("Memory allocation failed");
        exit(EXIT_FAILURE);
    }

    return temp;
}