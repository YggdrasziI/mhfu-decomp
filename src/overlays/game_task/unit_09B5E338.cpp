/* unit_09B5E338: func_09B5E338_game_task, overlay game_task.ovl (ULES01213)
 * Two-step state on the byte at +0x1D5: step 0 advances it, starts motion
 * 0x15 with func_09AC5228_game_task, and stores into the s16 at +0x790+0x30
 * either 0x26A or the angle from func_09AC8AF0_game_task relative to +0x1F4,
 * clamped to 0x4000..0xA000 and divided by 53; step 1 adds that s16 to +0x1F4
 * and calls func_09B5D6B0_game_task unless bit 0 of +0xBC is set.
 * Offsets are raw; bounds are a hypothesis.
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
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5E338_game_task(Unk089BD034 *p, s32 flag);
}

void func_09B5E338_game_task(Unk089BD034 *p, s32 flag) {
    Unk089BD034_790 *q = &p->unk790;
    u16 a;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x15, 0, 0);
        if ((u8)flag == 0) {
            q->unk30 = 0x26A;
        } else {
            a = (u16)(func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4);
            if (a < 0x4000) {
                a = 0x4000;
            } else if (a > 0xA000) {
                a = 0xA000;
            }
            q->unk30 = (s32)a / 53;
        }
        break;
    case 1:
        p->unk1F4 += q->unk30;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B5D6B0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
