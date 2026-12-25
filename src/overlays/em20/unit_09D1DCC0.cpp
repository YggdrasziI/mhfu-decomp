/* unit_09D1DCC0: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DCC0_em20.
 * Three-state handler on the byte at +0x1D5, like func_09D1E350_em20
 * (src/overlays/em20/unit_09D1E350.c).
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1DCC0_em20 (em20.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC7378(UnkObj_A *, s32);
extern void func_09AC73B0(UnkObj_A *, s32);
extern void func_09D1C5D0_em20(Unk089BBA8C *);
void func_09D1DCC0_em20(Unk089BBA8C *p);
}

void func_09D1DCC0_em20(Unk089BBA8C *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk3CF = 0;
        func_09AC7378(p, 0);
        func_09AC73B0(p, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09AC5228(p, 0x3B, 0, 0);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_09D1C5D0_em20(p);
        }
        break;
    }
}
