#ifndef MEMORY_UTILS_H
#define MEMORY_UTILS_H

#include <stddef.h>

void* memory_allocate(int initial_capacity, size_t element_size);
void* memory_reallocate(void* ptr, int initial_capacity, size_t element_size);

#endif