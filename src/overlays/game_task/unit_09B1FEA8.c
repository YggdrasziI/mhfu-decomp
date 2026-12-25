/* unit_09B1FEA8: 0x09B1FEA8-0x09B201A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1FEA8_game_task.
 */
#include "unk_objects.h"

/* func_09B1FEA8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);

void func_09B1FEA8_game_task(Unk09AC46B0 *p, s32 a1) {
    u8 s = p->unk1D5;
    u32 d;
    u32 step;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        switch (a1) {
        case 0:
            p->unk76A = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
            break;
        case 1:
            p->unk76A = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) + 0x8000;
            break;
        case 2:
            p->unk76A = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) + 0x4000;
            break;
        case 3:
            p->unk76A = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) + 0xC000;
            break;
        case 4:
            p->unk76A = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) + 0x9555;
            break;
        }
        d = (u16)(p->unk76A - p->unk1F4);
        if ((s32)(d < 0x8000) == 0) {
            func_09AC5228_game_task((UnkObj_A *)p, 5, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 6, 0, 0);
        }
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E == 0 && func_08864408(8.0f, &p->unk80, 0) != 0) {
            step = (u32)(409.6f * p->unk4B0);
            d = (u16)(p->unk76A - *(u16 *)&p->unk1F4);
            if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0 || func_08864408(88.0f, &p->unk80, 0)) {
                if ((u16)(d + step) < step * 2) {
                    p->unk1D5 += 1;
                    func_08865A9C((UnkObj_A *)p, 0x20000);
                    func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
                } else {
                    func_08865A9C((UnkObj_A *)p, 0x20000);
                    if ((s32)(d < 0x8000) == 0) {
                        func_09AC5228_game_task((UnkObj_A *)p, 5, 6, 0);
                    } else {
                        func_09AC5228_game_task((UnkObj_A *)p, 6, 6, 0);
                    }
                }
            } else if ((u16)(d + step) < step * 2) {
                p->unk1F4 = p->unk76A;
            } else if (d < 0x8000) {
                p->unk1F4 = (u16)(p->unk1F4 + step);
            } else {
                p->unk1F4 = (u16)(p->unk1F4 - step);
            }
        }
        break;
    }
}
