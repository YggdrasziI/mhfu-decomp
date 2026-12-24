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

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(UnkObj_A *);

void func_09B1F628_game_task(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x464) =
            func_09AC8AF0_game_task((UnkObj_A *)self, (Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if ((u16)(*(s32 *)(self + 0x464) - *(s32 *)(self + 0x1F4)) <= 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)self, 7, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)self, 8, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(self + 0xBC) & 1) != 0) == 0) {
            (*(u8 *)(self + 0x1D5))++;
            func_09B27728_game_task((UnkObj_A *)self);
        }
        break;
    }
}
