/* unit_09B117C0: 0x09B117C0-0x09B118E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B117C0_game_task.
 */
#include "unk_objects.h"

/* func_09B117C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);

void func_09B117C0_game_task(Unk09AC46B0 *self) {
    u8 r;
    s32 n;
    f32 f;

    switch (self->unk1D5) {
    case 0:
        self->unk1D5 = self->unk1D5 + 1;
        self->unk410 &= ~2;
        ((char *)self)[0x280] = 2;
        self->unk76A = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)((char *)self + 0x200), (Vec *)((char *)self + 0x5D0));
        self->unk76A = self->unk76A - self->unk1F4;
        self->unk414 = 0x96;
        if (self->unk324 != 0x3E9) {
            func_09AC5228_game_task((UnkObj_A *)self, 1, 0, 0);
        }
        break;
    case 1:
        if (self->unk1E8 == 0x50) {
            r = func_09AD9B50_game_task((UnkObj_A *)self, 0x300, 1);
        } else {
            r = func_09AD9B50_game_task((UnkObj_A *)self, 0x100, 1);
        }
        n = self->unk414 - 1;
        self->unk414 = n;
        if (n <= 0 || r) {
            self->unk1D5 = self->unk1D5 + 1;
            func_09B0FF38_game_task((Unk09AC46B0 *)(char *)self);
        }
        break;
    }
    f = self->unk2CC;
    if (self->unk204 < f) {
        self->unk204 = f;
    }
}
