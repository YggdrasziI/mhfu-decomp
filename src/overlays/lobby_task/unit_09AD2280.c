/* unit_09AD2280: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2280_lobby_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define U8(o) (*(u8 *)(self + (o)))
#define S16(o) (*(s16 *)(self + (o)))
#define U16(o) (*(u16 *)(self + (o)))
#define S32(o) (*(s32 *)(self + (o)))
#define F32(o) (*(f32 *)(self + (o)))

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);

void func_09AD2280_lobby_task(char *self) {
    switch (U8(0x1D5)) {
    case 0:
        U8(0x4EE) = 0;
        F32(0x200) = 4875.0f;
        F32(0x204) = 62.0f;
        F32(0x208) = 4835.0f;
        S32(0x1F4) = 0;
        U8(0x4FB) = 2;
        func_09ABD108_lobby_task((UnkObj_A *)self, 0x42C, 1, 0, 0);
        S16(0x500) = 0;
        U8(0x1D5)++;
        break;
    case 1:
        break;
    }
}
