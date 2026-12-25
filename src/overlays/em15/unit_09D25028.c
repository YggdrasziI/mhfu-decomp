/* unit_09D25028: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25028_em15.
 */
#include "unk_objects.h"

/* func_09D25028_em15: steps the byte state at +0x1D5 (four states): state 0
 * caps the float at +0x244 at -50 and sets +0x250..+0x258, state 1 waits for
 * the float at +0x204 to reach the one at +0x2CC, states 2 and 3 wait for
 * bit 0 of the halfword at +0xBC to clear. */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09ABAEF0(UnkObj_A *o);
extern void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC8DE0(UnkObj_A *o, s32 *q);
extern void func_08865E40(UnkObj_A *o);
extern void func_09D27C00_em15(Unk09AC46B0 *o);
extern void func_09D1EBE8_em15(Unk09AC46B0 *o);

void func_09D25028_em15(Unk09AC46B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)o);
        func_09AC5228((UnkObj_A *)o, 0x4D, 0, 0);
        if (o->unk244 > -50.0f) {
            o->unk244 = -50.0f;
        }
        o->unk250 = 0.0f;
        o->unk254 = -10.0f;
        o->unk258 = 0.0f;
        func_09D27C00_em15(o);
        break;
    case 1:
        func_09AC8DE0((UnkObj_A *)o, &o->unk1F0);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228((UnkObj_A *)o, 0x4E, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228((UnkObj_A *)o, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09D1EBE8_em15((Unk09AC46B0 *)(UnkObj_A *)o);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    }
}
