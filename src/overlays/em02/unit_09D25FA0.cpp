/* unit_09D25FA0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25FA0_em02.
 * Same code as func_09D251B8_em02 (src/overlays/em02/unit_09D251B8.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D25FA0_em02 (em02.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09D1F000_em02(Unk089BE6B0 *p, s32 idx);
extern void func_09D1F928_em02(Unk089BE6B0 *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Unk089BE6B0 *p, s32 a1, s32 a2);
void func_09D25FA0_em02(Unk089BE6B0 *p);
}

void func_09D25FA0_em02(Unk089BE6B0 *p) {
    p->unk4B4 = 5;
    p->unk35E = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 2;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x1F, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x10, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(&p->unk80, 0, 30.0f)) {
            func_09D1F928_em02(p, 0, 0);
            func_09D1F998_em02(p, 0x38E4, 0);
        }
        if (func_08864348(&p->unk80, 0, 76.0f)) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0xA, 0xA, 0x1E);
        }
        break;
    case 3:
        func_09D1F000_em02(p, 1);
        p->unk200.y += 10.0f;
        if (p->unk200.y >= 37500.0f) {
            p->unk1D5 += 1;
        }
        break;
    }
}
