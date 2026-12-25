/* unit_09D1F3D0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F3D0_em02.
 * Same code as func_09B16E90_game_task (src/overlays/game_task/unit_09B16E90.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F3D0_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D1F1B0_em02(Unk09AC46B0 *p);
extern s32 func_09D1F1B8_em02(Unk089BE6B0 *p);
extern s32 func_09D1F2E8_em02(Unk089BE6B0 *p);
extern void func_09AC8DE0(UnkObj_A *, char *);
s32 func_09D1F3D0_em02(Unk089BE6B0 *p);
}

s32 func_09D1F3D0_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *q = &p->unk790;
    s32 r = 0;

    if (p->unk790.unk64 != 0) {
        r = (u8)func_09D1F1B0_em02(p);
    }
    if (q->unk65 != 0) {
        r = (u8)(r | func_09D1F1B8_em02(p));
    }
    if (q->unk66 != 0) {
        r = (u8)(r | func_09D1F2E8_em02(p));
    }
    q->unk68 += (s16)p->unk80.unk10[0].unk4;
    if (p->unk280 == 2) {
        q->unk40 = 0;
        q->unk44 = p->unk1F4;
        q->unk48 = 0;
        func_09AC8DE0((UnkObj_A *)p, (char *)&q->unk40);
    }
    return r;
}
