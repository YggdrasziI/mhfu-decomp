/* unit_09D20F30: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20F30_em17.
 * Same code as func_09D1FC50_em02 (src/overlays/em02/unit_09D1FC50.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20F30_em17 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1E7B8_em17(Unk089BBB88 *p);
void func_09D20F30_em17(Unk089BBB88 *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D20F30_em17(Unk089BBB88 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x78, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1E7B8_em17(p);
        }
        break;
    }
}
