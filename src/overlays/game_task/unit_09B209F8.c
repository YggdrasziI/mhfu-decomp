/* unit_09B209F8: 0x09B209F8-0x09B20CF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B209F8_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

/* func_09B209F8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec Vec;

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B27728_game_task(Unk09AC46B0 *);

void func_09B209F8_game_task(Unk09AC46B0 *p, s32 dir) {
    u32 step;
    u32 diff;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        switch (dir) {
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
        if ((u16)(p->unk76A - p->unk1F4) >= 0x8000U) {
            func_09AC5228_game_task((UnkObj_A *)p, 7, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            break;
        }
        if (func_08864408(6.0f, &p->unk80, 0) == 0) {
            break;
        }
        step = (u32)(564.9655f * p->unk4B0);
        diff = (u16)(p->unk76A - *(u16 *)&p->unk1F4);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0 || func_08864408(64.0f, &p->unk80, 0)) {
            if ((u16)(diff + step) < step * 2) {
                p->unk1D5 += 1;
                func_08865A9C((UnkObj_A *)p, 0x20000);
                func_09B27728_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
            } else {
                func_08865A9C((UnkObj_A *)p, 0x20000);
                if (diff >= 0x8000) {
                    func_09AC5228_game_task((UnkObj_A *)p, 7, 4, 0);
                } else {
                    func_09AC5228_game_task((UnkObj_A *)p, 8, 4, 0);
                }
            }
        } else if ((u16)(diff + step) < step * 2) {
            p->unk1F4 = p->unk76A;
        } else if (diff < 0x8000) {
            p->unk1F4 = (u16)(p->unk1F4 + step);
        } else {
            p->unk1F4 = (u16)(p->unk1F4 - step);
        }
        break;
    }
}
