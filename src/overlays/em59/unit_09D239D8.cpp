/* unit_09D239D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D239D8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D239D8_em59: state machine on the byte at +0x1D5 (states 0 to 2);
 * state 1 speeds +0x244 up to 100; the height +0x204 is kept at or above +0x2CC. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(UnkObj_A *o);
void func_09AC92B0(Unk09AC46B0 *o, s32 a, s32 b);
void func_09D1D8B8_em59(Unk089BF0D8 *a0);
void func_09AC8CF8(UnkObj_A *o, s32 *q);
void func_09D239D8_em59(Unk089BF0D8 *o);
}

void func_09D239D8_em59(Unk089BF0D8 *o) {
    Unk089BF0D8_790 *s;
    u8 st;

    o->unk4B4 = 5;
    o->unk35E = 5;
    s = &o->unk790;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        func_09AC5228((UnkObj_A *)o, 0x12, 0, 0);
        s->unk10 = 0;
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 10.0f;
        func_09AC92B0(o, 0, 0);
        func_09D1D8B8_em59(o);
        break;
    case 1:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        if (o->unk204 > 500.0f + o->unk2CC) {
            if (o->unk244 < 100.0f) {
                o->unk244 += 0.75f;
            }
        }
        if (o->unk204 >= 50000.0f) {
            o->unk1D5++;
            func_08865E40((UnkObj_A *)o);
            o->unk248 = 10.0f;
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)o, (s32 *)&o->unk1F0);
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
