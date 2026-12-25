/* unit_09D22DA0: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22DA0_em21.
 * Same code as func_09D22690_em21 (src/overlays/em21/unit_09D22690.c) with other symbols and constants.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22DA0_em21 (em21.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09D28560_em21(Unk089BB990 *, float);
extern void func_09D1E418_em21(Unk089BB990 *);

extern Unk09C18FD0 *D_09C18FD0;
void func_09D22DA0_em21(Unk089BB990 *p);
}

void func_09D22DA0_em21(Unk089BB990 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x75, 0, 0);
        func_09D1E460_em21(p, 4, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 114.0f)) {
            func_09B63E40(D_09C18FD0, p, 0x22, 1, 0, 0xE39, 0,
                          (s32)(46.0f * p->unk4B0));
        }
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09D28560_em21(p, 8.0f);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E418_em21(p);
        }
        break;
    }
}
