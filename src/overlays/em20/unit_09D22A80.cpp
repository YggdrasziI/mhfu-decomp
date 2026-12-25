/* unit_09D22A80: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22A80_em20.
 * Same code as func_09D1FC50_em02 (src/overlays/em02/unit_09D1FC50.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22A80_em20 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09D1C5D0_em20(Unk089BBA8C *p);
void func_09D22A80_em20(Unk089BBA8C *p);
}

static inline s32 is_set(Unk09AC46B0 *p, s32 i) {
    return (p->unk80.unk10[i].unk2C & 1) ? 1 : 0;
}

void func_09D22A80_em20(Unk089BBA8C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x6F, 0, 0);
        break;
    case 1:
        if (!is_set(p, 0)) {
            p->unk1D5++;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
