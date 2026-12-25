/* unit_09D1EDF0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EDF0_em15.
 * Same code as func_09D1FCF8_em14 (src/overlays/em14/unit_09D1FCF8.cpp) with other symbols.
 */
#include "unk_objects.h"

/* func_09D1EDF0_em15: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280 and bit 1 of the word at +0x410 and calls
 * func_09AC5228(obj, 1, 0, 0); state 1 advances and calls
 * func_09D1EBE8_em15 once the byte at +0x6DB is set and bit 0 of the
 * halfword at +0xBC is clear. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09D1EBE8_em15(Unk09AC46B0 *o);

void func_09D1EDF0_em15(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)obj, 1, 0, 0);
        break;
    case 1:
        if (obj->unk6DB && (bool) (obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            func_09D1EBE8_em15((Unk09AC46B0 *)(UnkObj_A *)obj);
        }
        break;
    }
}
}
