/* unit_09D24128: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24128_em14.
 * Same code as func_09D23570_em02 (src/overlays/em02/unit_09D23570.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24128_em14 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
void func_09D24128_em14(Unk089BBD80 *o);
}

void func_09D24128_em14(Unk089BBD80 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x71, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1FAB0_em14(o);
        }
        break;
    }
}
