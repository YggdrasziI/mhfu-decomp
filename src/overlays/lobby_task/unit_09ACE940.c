/* unit_09ACE940: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACE940_lobby_task.
 */
#include "unk_objects.h"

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

#define S16(o) (*(s16 *)((char *)self + (o)))
#define S32(o) (*(s32 *)((char *)self + (o)))
#define F32(o) (*(f32 *)((char *)self + (o)))

extern void func_09ABD108_lobby_task(UnkObj_A *, s32, s32, s32, s32);
extern void func_09ABEBF0_lobby_task(UnkObj_A *, s32);

void func_09ACE940_lobby_task(UnkObj_A *self) {
    switch (self->unk1D5) {
    case 0:
        func_09ABD108_lobby_task((UnkObj_A *)(char *)self, 0x436, 4, 0, 0);
        self->unk1D5++;
        break;
    case 1:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            self->unk1D5++;
        }
        break;
    case 2:
        if (!(self->unk80.unk10[0].unk2C & 1)) {
            func_09ABEBF0_lobby_task((UnkObj_A *)(char *)self, 1);
        }
        break;
    }
}
