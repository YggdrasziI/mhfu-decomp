/* unit_09D1ED40: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ED40_em15.
 */
#include "unk_objects.h"

/* func_09D1ED40_em15: steps the byte state at +0x1D5: state 0 advances, clears
 * the byte at +0x280 and bit 1 of the word at +0x410, calls
 * func_09AC5228(obj, 1, 0, 0) and sets the timer at +0x414 to 30; state 1, once
 * the byte at +0x6DB is set, advances and calls func_09D1EBE8_em15 when bit 0
 * of the halfword at +0xBC is clear or the timer runs out. */

#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09D1EBE8_em15(Unk09AC46B0 *o);

void func_09D1ED40_em15(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)obj, 1, 0, 0);
        obj->unk414 = 30;
        break;
    case 1:
        if (obj->unk6DB && ((bool) (obj->unk80.unk10[0].unk2C & 1) == 0 || --obj->unk414 <= 0)) {
            obj->unk1D5++;
            func_09D1EBE8_em15((Unk09AC46B0 *)(UnkObj_A *)obj);
        }
        break;
    }
}
}
