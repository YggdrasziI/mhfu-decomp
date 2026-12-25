/* unit_09B5E1E0: func_09B5E1E0_game_task, overlay game_task.ovl (ULES01213)
 * Two-step state at +0x1D5: step 0 measures the angle from +0x1F4 towards
 * func_09AC8AF0_game_task(+0x200, +0x5D0), stores its side at +0x790+0x32 and
 * a clamped turn speed at +0x790+0x30, then calls func_09AC5228_game_task;
 * step 1 turns +0x1F4 by +-0x135 and calls func_09B5D6B0_game_task unless
 * bit 0 of +0xBC is set. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Vec Vec;

extern "C" {
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5E1E0_game_task(Unk089BD034 *p, s32 fast);
}

void func_09B5E1E0_game_task(Unk089BD034 *p, s32 fast) {
    Unk089BD034_790 *q = &p->unk790;
    u8 st = p->unk1D5;
    u16 d;
    s16 t;

    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        d = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        d = d - p->unk1F4;
        if (d < 0x8000) {
            q->unk32 = 0;
        } else {
            q->unk32 = 1;
            d = 0x10000 - d;
        }
        if ((u8)fast == 0) {
            q->unk30 = 0x135;
        } else {
            if (d < 0x2000) {
                d = 0x2000;
            } else if (d > 0x6000) {
                d = 0x6000;
            }
            q->unk30 = d / 53;
        }
        func_09AC5228_game_task((UnkObj_A *)p, 5 - q->unk32, 0, 0);
        break;
    case 1:
        t = 0x135;
        if (q->unk32) {
            t = -0x135;
        }
        p->unk1F4 += t;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B5D6B0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
