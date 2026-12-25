/* unit_09D25270: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25270_em17.
 * Same code as func_09D24A30_em14 (src/overlays/em14/unit_09D24A30.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D25270_em17 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09D1E7B8_em17(Unk089BBB88 *);
void func_09D25270_em17(Unk089BBB88 *o);
}

void func_09D25270_em17(Unk089BBB88 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1E7B8_em17(o);
        }
        break;
    }
}
