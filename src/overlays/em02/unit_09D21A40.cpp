/* unit_09D21A40: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21A40_em02.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21A40_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern u8 func_08864348(UnkObj_A_80 *e, s32 a1, f32 t);
extern void func_09D1F928_em02(Unk089BE6B0 *p, s32 a1, s32 a2);
extern void func_09D1F998_em02(Unk089BE6B0 *p, s32 a1, s32 a2);
extern void func_09D1FA78_em02(Unk089BE6B0 *p);
void func_09D21A40_em02(Unk089BE6B0 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D21A40_em02(Unk089BE6B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0xD, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 102.0f)) {
            func_09D1F928_em02(p, 0, 0);
            func_09D1F998_em02(p, 0, 0);
        }
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
