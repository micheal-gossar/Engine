#ifndef MEMORY_POOL_H
#define MEMORY_POOL_H
#include <stdint.h>
#include <stdbool.h>
#include "memory.h"

bool isAligned(const void* ptr, uintptr_t alignment) {
    return ((uintptr_t)ptr & (alignment - 1)) == 0;
}
#endif