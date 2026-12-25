/* unit_09ACB2A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACB2A0_lobby_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Step {
    char pad0[0xC];
    u16 hC;
    char padE[0x14 - 0xE];
} Step;

extern void func_09ACB2E0_lobby_task(UnkObj_A *);
extern void func_09ACB498_lobby_task(UnkObj_A *);

void func_09ACB2A0_lobby_task(UnkObj_A *self) {
    switch (self->unk299) {
    case 0x92:
    default:
        func_09ACB2E0_lobby_task(self);
        break;
    case 0x64:
        func_09ACB498_lobby_task(self);
        break;
    }
}
