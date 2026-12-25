/* unit_09B5E620: 0x09B5E620-0x09B5E790, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5E620_game_task.
 */
#include "unk_objects.h"

/* func_09B5E620_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x88. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);

void func_09B5E620_game_task(Unk09AC46B0 *self) {
    u32 diff;

    ((char *)self)[0x613] = 1;
    self->unk2BA = 2;
    ((char *)self)[0x4C0] = 2;
    ((char *)self)[0x523] = 1;
    ((char *)self)[0x575] = 2;
    ((char *)self)[0x276] = 2;
    self->unk410 &= ~1;
    self->unk35E = 5;
    ((char *)self)[0x4B4] = 5;
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        ((char *)self)[0x280] = 0;
        self->unk410 &= ~2;
        self->unk76A = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)((char *)self + 0x200), (Vec *)((char *)self + 0x5D0));
        func_09AC5228_game_task((UnkObj_A *)self, 0x18, 0, 0);
        break;
    case 1:
        diff = (u16)(self->unk76A - (u16)self->unk1F4);
        if ((u16)(diff + 0x400) < 0x800U) {
            self->unk1F4 = self->unk76A;
            (self->unk1D5)++;
            func_08865A9C((UnkObj_A *)self, 0x20000);
            ((Unk09AC46B0 *)(char *)self)->vfunc_88(2, 2, 4);
        } else if (diff < 0x8000U) {
            self->unk1F4 = (u16)(self->unk1F4 + 0x400);
        } else {
            self->unk1F4 = (u16)(self->unk1F4 - 0x400);
        }
        break;
    case 2:
        if ((bool)self->unk6DB == 1) {
            ((Unk09AC46B0 *)(char *)self)->vfunc_88(2, 2, 4);
        }
        break;
    }
}

}
