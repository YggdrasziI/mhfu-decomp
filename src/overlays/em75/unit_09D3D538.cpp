/* unit_09D3D538: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D538_em75.
 * Same code as func_09B16E90_game_task (src/overlays/game_task/unit_09B16E90.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D3D538_em75 (em75.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern s32 func_09D3D318_em75(Unk09AC46B0 *p);
extern s32 func_09D3D320_em75(Unk089BB69C *p);
extern s32 func_09D3D450_em75(Unk089BB69C *p);
extern void func_09AC8DE0(UnkObj_A *, char *);
s32 func_09D3D538_em75(Unk089BB69C *p);
}

s32 func_09D3D538_em75(Unk089BB69C *p) {
    Unk089BB69C_790 *q = &p->unk790;
    s32 r = 0;

    if (p->unk790.unk64 != 0) {
        r = (u8)func_09D3D318_em75(p);
    }
    if (q->unk65 != 0) {
        r = (u8)(r | func_09D3D320_em75(p));
    }
    if (q->unk66 != 0) {
        r = (u8)(r | func_09D3D450_em75(p));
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
