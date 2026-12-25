/* unit_09D1A9C0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A9C0_em33.
 * Same code as func_09B1F628_game_task (src/overlays/game_task/unit_09B1F628.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A9C0_em33 (em33.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
void func_09D1A9C0_em33(Unk089BB894 *self);
}

void func_09D1A9C0_em33(Unk089BB894 *self) {
    switch (self->unk1D5) {
    case 0:
        (self->unk1D5)++;
        self->unk464 =
            func_09AC8AF0(self, (Vec *)((char *)self + 0x200), (Vec *)((char *)self + 0x5D0));
        if ((u16)(self->unk464 - self->unk1F4) <= 0x8000) {
            func_09AC5228(self, 7, 0, 0);
        } else {
            func_09AC5228(self, 8, 0, 0);
        }
        break;
    case 1:
        if ((s32)((self->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (self->unk1D5)++;
            func_09D1E330_em33(self);
        }
        break;
    }
}
