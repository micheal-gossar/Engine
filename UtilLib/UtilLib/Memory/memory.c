 #include <malloc.h>
#include "memory.h"
#ifdef UTILLIB_EXPORTS
#define UTILLIB_API __declspec(dllexport)
#else
#define UTILLIB_API __declspec(dllimport)
#endif

UTILLIB_API int getBit(unsigned char data, int pos) {
    return (GET_BIT(data,pos));
};

UTILLIB_API int setBit(unsigned char data, int pos) {
    return (SET_BIT(data,pos));
}

UTILLIB_API int clearBit(unsigned char data, int pos) {
    return (CLEAR_BIT(data,pos));
}

UTILLIB_API int toggleBit(unsigned char data, int pos) {
    return (TOGGLE_BIT(data,pos));
}

UTILLIB_API void switchByte(unsigned char data, unsigned char dat) {
    data ^= dat;
}

UTILLIB_API uint32_t rand(uint32_t* state) {
    uint32_t x = *state;
    x ^= x << 13;
    x ^= x >> 17;
    x ^= x << 5;
    *state = x;
    return x;
}

UTILLIB_API uint16_t floatToHalf(float f) {
    union{float f; uint32_t u;} u = {.f = f};
}
