/* unit_09B53120: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B53120_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B52478_game_task(UnkObj_A *);
extern void func_09B52190_game_task(UnkObj_A *);

void func_09B53120_game_task(char *p, s32 arg1) {
    s32 diff;
    s32 abs;
    s32 step;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 4;
    case 1:
        *(u8 *)(p + 0x1D5) += 1;
        if ((*(u16 *)(p + 0x322) & 1) != 1) {
            func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        }
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                func_09B52478_game_task((UnkObj_A *)p);
            } else {
                *(u8 *)(p + 0x1D5) = 1;
            }
            break;
        }
        *(s32 *)(p + 0x464) = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x464) = *(u16 *)(p + 0x464);
        diff = (u16)(*(s32 *)(p + 0x464) - *(s32 *)(p + 0x1F4));
        step = 0x800;
        if (diff >= 0x8000) {
            abs = (u16)-diff;
        } else {
            abs = diff;
        }
        if (abs < 0x800) {
            step = abs;
        }
        if (diff >= 0x8000) {
            *(s32 *)(p + 0x1F4) -= step;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
        func_09B52190_game_task((UnkObj_A *)p);
        break;
    }
}
