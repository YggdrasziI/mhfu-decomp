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

extern "C" {
extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
void func_09AD2280_lobby_task(Unk09AC46B0 *self);
}

void func_09AD2280_lobby_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk4EE = 0;
        self->unk200 = 4875.0f;
        self->unk204 = 62.0f;
        self->unk208 = 4835.0f;
        self->unk1F4 = 0;
        self->unk4FB = 2;
        func_09ABD108_lobby_task(self, 0x42C, 1, 0, 0);
        self->unk500 = 0;
        self->unk1D5++;
        break;
    case 1:
        break;
    }
}
