/* unit_09B5EC38: func_09B5EC38_game_task, overlay game_task.ovl (ULES01213)
 * State machine on the u8 at +0x1D5: state 0 sets the quadrant byte at
 * +0x7C2 from the angle returned by func_09AC8AF0_game_task minus +0x1F4 and
 * calls func_09AC5228_game_task (0x12 + bit 0); state 1 calls
 * func_09B65D18_game_task, then runs state 2, which turns +0x1F4 by 0xE6
 * until func_08864408 (60.0f) returns non-zero; state 3 turns
 * +0x1F4 between 142.0f and 164.0f and calls func_09B5D6B0_game_task unless
 * bit 0 of +0xBC is set.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_09AC8AF0_game_task(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B65D18_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09B5D6B0_game_task(Unk09AC46B0 *);
void func_09B5EC38_game_task(Unk089BD034 *p);
}

void func_09B5EC38_game_task(Unk089BD034 *p) {
    Unk089BD034_790 *q = &p->unk790;
    u16 d;
    s16 a;
    s32 ok;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        d = func_09AC8AF0_game_task((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0) - p->unk1F4;
        if (d < 0x4000) {
            q->unk32 = 0;
        } else if (d < 0x8000) {
            q->unk32 = 2;
        } else if (d < 0xC000) {
            q->unk32 = 3;
        } else {
            q->unk32 = 1;
        }
        func_09AC5228_game_task((UnkObj_A *)p, (q->unk32 & 1) + 0x12, 0, 0);
        break;
    case 1:
        p->unk1D5 = p->unk1D5 + 1;
        func_09B65D18_game_task(D_09C18FD0_game_task, p, 1);
    case 2:
        a = 0xE6;
        if (q->unk32 & 1) {
            a = -0xE6;
        }
        p->unk1F4 += a;
        if (func_08864408(&p->unk80, 0, 60.0f)) {
            p->unk1D5 = p->unk1D5 + 1;
        }
        break;
    case 3:
        if (func_08864408(&p->unk80, 0, 142.0f) != 0 && func_08864408(&p->unk80, 0, 164.0f) == 0) {
            ok = 1;
        } else {
            ok = 0;
        }
        if (ok) {
            a = ((q->unk32 & 2) == 0) ? 0x35C : 0x92E;
            if (q->unk32 & 1) {
                a = -a;
            }
            p->unk1F4 += a;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B5D6B0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
