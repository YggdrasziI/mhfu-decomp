/* unit_09B35E40: 0x09B35E40-0x09B36038, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35E40_game_task.
 * State step of an object (names are hypotheses). The `case 0:` label in
 * the first inner switch keeps the compare with 3 that the original has
 * (`case 3: default:` alone drops it).
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

static inline void dist_to(f32 *b, f32 *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

void func_09B35E40_game_task(Unk09AC46B0 *p, s32 mode) {
    u8 st;
    f32 d;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk280 = 0;
        p->unk5F7 = 0;
        p->unk414 = 120;
        switch ((u8)mode) {
        case 0:
        case 3:
        default:
            (p->unk1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x17, 0, 0);
            break;
        case 1:
            p->unk1D5 = 2;
            func_09AC5228_game_task((UnkObj_A *)p, 9, 0, 0);
            break;
        case 2:
            p->unk1D5 = 2;
            func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0);
            break;
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228_game_task((UnkObj_A *)p, 3, 0, 0x44);
        }
    case 2:
        switch ((u8)mode) {
        case 3:
            if (func_09AD9A10_game_task((UnkObj_A *)p, 0x80, 0) == 1) {
                (p->unk1D5)++;
                func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            }
            break;
        default:
            if (p->unk637 != 0) {
                func_09AD9B50_game_task((UnkObj_A *)p, 0x80, 0);
            }
            if (--p->unk414 <= 0 ||
                (p->unk637 != 0 &&
                 (dist_to((f32 *)&p->unk5D0, (f32 *)&p->unk200, &d), d) < 700.0f * p->unk220)) {
                (p->unk1D5)++;
                func_09B31A10_game_task((Unk09AC46B0 *)(UnkObj_A *)p, 0, 0);
            }
            break;
        }
        break;
    }
}
