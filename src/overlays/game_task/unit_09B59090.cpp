/* unit_09B59090: func_09B59090_game_task, overlay game_task.ovl (ULES01213)
 * Two-step state on the byte at +0x1D5. Step 0: sets +0x280 to 2 and, unless
 * the u16 at +0x324 is 0x3E9, calls func_09AC5228_game_task and
 * func_09B58720_game_task. Step 1: turns the u16 angle at +0x1F4 towards the
 * u16 at +0x790+0x3C by steps of 0x440, then advances the step.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B58720_game_task(Unk089BCF38 *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09B585A0_game_task(Unk09AC46B0 *);
void func_09B59090_game_task(Unk089BCF38 *p);
}

void func_09B59090_game_task(Unk089BCF38 *p) {
    Unk089BCF38_790 *q = &p->unk790;
    u32 a;
    u16 t;
    u16 d;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 2;
        if (p->unk324 != 0x3E9) {
            func_09AC5228_game_task((UnkObj_A *)p, 1, 0, 0);
            func_09B58720_game_task(p);
        }
        break;
    case 1:
        a = p->unk1F4;
        t = q->unk3C;
        d = t - (u16)a;
        if ((u16)(d + 0x440) < 0x880U) {
            p->unk1F4 = t;
            (p->unk1D5)++;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09B585A0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        } else if (d < 0x8000U) {
            p->unk1F4 = (u16)(a + 0x440);
        } else {
            p->unk1F4 = (u16)(a - 0x440);
        }
        break;
    }
}
