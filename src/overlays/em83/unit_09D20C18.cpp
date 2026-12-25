/* unit_09D20C18: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20C18_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D20C18_em83: byte state at +0x1D5. State 0 advances, clears bit 1 of
 * the word at +0x410 and sets the speeds at +0x244, +0x248 and +0x254; state 1
 * clamps the speed at +0x244 to -50 and, once the height at +0x204 is below
 * +0x2CC, sets it to that value and advances; state 2, when bit 0 of the
 * halfword at +0xBC is clear, advances and calls func_09D1E8D0_em83(o, 0). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09D1E958_em83(Unk09AC46B0 *, u8, u8);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_09D1E8D0_em83(Unk09AC46B0 *, s32);
void func_09D20C18_em83(Unk089BB4A4 *o);
}

void func_09D20C18_em83(Unk089BB4A4 *o) {
    Unk089BB4A4_790 *p = &o->unk790;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_09AC5228((UnkObj_A *)o, 0x69, 0, 0);
        func_08865E40((UnkObj_A *)o);
        o->unk248 = 20.0f;
        o->unk244 = -2.0f;
        o->unk254 = -4.0f;
        p->unk20 = 0;
        p->unk28 = 0;
        break;
    case 1:
        p->unk24 = o->unk1F4;
        func_09AC8DE0((UnkObj_A *)o, (char *)&p->unk20);
        if (o->unk244 < -50.0f) {
            o->unk244 = -50.0f;
            *(s32 *)&o->unk254 = 0;
        }
        if (o->unk204 < o->unk2CC) {
            o->unk204 = o->unk2CC;
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x87, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    }
}
