#ifndef MEMORY_H
#define MEMORY_H
#include <stdio.h>
#include <malloc.h>
#include <stdint.h>
#include <stdalign.h>


#define GET_BIT(num, pos) (((num) >> (pos)) & 1)
#define SET_BIT(num, pos) ((num) |= ( 1 << (pos)))
#define CLEAR_BIT(num, pos) ((num) &= ~(1 << (pos)))
#define TOGGLE_BIT(num, pos) ((num) ^= (1 << (pos)))
#define MIN(a,b) ((a) < (b) ? (a) : (b))
#define MAX(a,b) ((a) > (b) ? (a) : (b))

typedef struct eightBits {
    int_fast8_t b;
} stdBus, entityDefinition;
#pragma pack(push, 1)
struct EntityBus {
    int entityClass : 4;
    int entityType : 4;
    int entityFlags : 4;
};
#pragma pack(pop)
typedef struct twoBytes {
    int_fast16_t tB;
}lrBus;

#endif