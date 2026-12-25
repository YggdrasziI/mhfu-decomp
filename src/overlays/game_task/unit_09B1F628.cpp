/* unit_09B1F628: 0x09B1F628-0x09B1F6F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1F628_game_task.
 */
#include "unk_objects.h"

/* func_09B1F628_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);
void func_09B1F628_game_task(Unk09AC46B0 *self);
}

void func_09B1F628_game_task(Unk09AC46B0 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk464 =
            func_09AC8AF0_game_task(self, (Vec *)((char *)self + 0x200), (Vec *)((char *)self + 0x5D0));
        if ((u16)(self->unk464 - self->unk1F4) <= 0x8000) {
            func_09AC5228_game_task(self, 7, 0, 0);
        } else {
            func_09AC5228_game_task(self, 8, 0, 0);
        }
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09B27728_game_task(self);
        }
        break;
    }
}
