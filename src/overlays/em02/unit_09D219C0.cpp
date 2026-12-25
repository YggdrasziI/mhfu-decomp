/* unit_09D219C0: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D219C0_em02.
 * Same code as func_09D1FC50_em02 (src/overlays/em02/unit_09D1FC50.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D219C0_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1FA78_em02(Unk089BE6B0 *p);
void func_09D219C0_em02(Unk089BE6B0 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D219C0_em02(Unk089BE6B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x13, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
