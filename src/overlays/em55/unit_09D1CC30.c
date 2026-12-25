/* unit_09D1CC30: module em55 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CC30_em55.
 * Same code as func_09D20568_em07 (src/overlays/em07/unit_09D20568.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D1CC30_em55: two-state step on the byte at +0x1D5. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(UnkObj_A *o);
void func_09D1B0F0_em55(Unk09AC46B0 *o);

void func_09D1CC30_em55(UnkObj_A *o) {
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        o->unk280 = 1;
        func_09AC5228(o, 0x15, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        func_09D1B0F0_em55((Unk09AC46B0 *)o);
        break;
    }
}
