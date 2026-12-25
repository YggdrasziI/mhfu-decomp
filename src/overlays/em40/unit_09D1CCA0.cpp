/* unit_09D1CCA0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CCA0_em40.
 * Same code as func_09B16E90_game_task (src/overlays/game_task/unit_09B16E90.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1CCA0_em40 (em40.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D1CA80_em40(Unk09AC46B0 *p);
extern s32 func_09D1CA88_em40(Unk089BB798 *p);
extern s32 func_09D1CBB8_em40(Unk089BB798 *p);
extern void func_09AC8DE0(UnkObj_A *, char *);
s32 func_09D1CCA0_em40(Unk089BB798 *p);
}

s32 func_09D1CCA0_em40(Unk089BB798 *p) {
    Unk089BB798_790 *q = &p->unk790;
    s32 r = 0;

    if (p->unk790.unk54 != 0) {
        r = (u8)func_09D1CA80_em40(p);
    }
    if (q->unk55 != 0) {
        r = (u8)(r | func_09D1CA88_em40(p));
    }
    if (q->unk56 != 0) {
        r = (u8)(r | func_09D1CBB8_em40(p));
    }
    q->unk14 += (s16)p->unk80.unk10[0].unk4;
    if (p->unk280 == 2) {
        q->unk30 = 0;
        q->unk34 = p->unk1F4;
        q->unk38 = 0;
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk30);
    }
    return r;
}
