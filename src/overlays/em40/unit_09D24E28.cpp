/* unit_09D24E28: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24E28_em40.
 * Same code as func_09D23570_em02 (src/overlays/em02/unit_09D23570.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24E28_em40 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1CDD0_em40(Unk089BB798 *);
void func_09D24E28_em40(Unk089BB798 *o);
}

void func_09D24E28_em40(Unk089BB798 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1CDD0_em40(o);
        }
        break;
    }
}
