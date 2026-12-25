/* unit_09B53BB0: 0x09B53BB0-0x09B53CD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53BB0_game_task.
 */
#include "unk_objects.h"

/* func_09B53BB0_game_task (game_task.ovl, ULES01213): C++ for the virtual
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

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);

void func_09B53BB0_game_task(Unk09AC46B0 *self) {
    ((char *)self)[0x575] = 2;
    ((char *)self)[0x276] = 2;
    ((char *)self)[0x613] = 1;
    self->unk2BA = 10;
    ((char *)self)[0x4B4] = 5;
    self->unk410 &= ~1;
    self->unk35E = 10;
    self->unk2BA = 10;
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        func_09AC5228_game_task((UnkObj_A *)self, 0x44, 0, 0);
        break;
    case 1:
        if (func_08864348(&self->unk80, 0, 220.0f)) {
            ((char *)self)[0x7E3] = 1;
            ((char *)self)[0x230] = 0;
        }
        if ((bool)(self->unk80.unk10[0].unk2C & 1) == 0) {
            (self->unk1D5)++;
            ((Unk09AC46B0 *)(char *)self)->vfunc_88(2, 1, 4);
        }
        break;
    case 2:
        if ((bool)self->unk6DB == 1) {
            ((Unk09AC46B0 *)(char *)self)->vfunc_88(2, 1, 4);
        }
        break;
    }
}

}
