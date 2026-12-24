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
extern void func_09B0FF38_game_task(UnkObj_A *);

void func_09B117C0_game_task(char *self) {
    u8 r;
    s32 n;
    f32 f;

    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
        *(s32 *)(self + 0x410) &= ~2;
        self[0x280] = 2;
        *(s16 *)(self + 0x76A) = func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        *(s16 *)(self + 0x76A) = *(u16 *)(self + 0x76A) - *(s32 *)(self + 0x1F4);
        *(s32 *)(self + 0x414) = 0x96;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5228_game_task((UnkObj_A *)self, 1, 0, 0);
        }
        break;
    case 1:
        if (*(u8 *)(self + 0x1E8) == 0x50) {
            r = func_09AD9B50_game_task((UnkObj_A *)self, 0x300, 1);
        } else {
            r = func_09AD9B50_game_task((UnkObj_A *)self, 0x100, 1);
        }
        n = *(s32 *)(self + 0x414) - 1;
        *(s32 *)(self + 0x414) = n;
        if (n <= 0 || r) {
            *(u8 *)(self + 0x1D5) = *(u8 *)(self + 0x1D5) + 1;
            func_09B0FF38_game_task((UnkObj_A *)self);
        }
        break;
    }
    f = *(f32 *)(self + 0x2CC);
    if (*(f32 *)(self + 0x204) < f) {
        *(f32 *)(self + 0x204) = f;
    }
}
