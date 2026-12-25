/* unit_09D24A30: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24A30_em14.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D24A30_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
void func_09D24A30_em14(Unk089BBD80 *o);
}

void func_09D24A30_em14(Unk089BBD80 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1FAB0_em14(o);
        }
        break;
    }
}
