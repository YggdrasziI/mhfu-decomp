/* unit_09D28C48: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28C48_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC92B0(Unk09AC46B0 *, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
void func_09D28C48_em54(Unk089BECA0 *o);
}

void func_09D28C48_em54(Unk089BECA0 *o) {
    Unk089BECA0_790 *q = &o->unk790;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 2;
        q->unk34 = 0x100;
        func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
        q->unk49 = 0;
        func_08865E40((UnkObj_A *)o);
        o->unk244 = 10.0f;
        func_09AC92B0(o, 0, 0);
        break;
    case 1:
        func_09AC8CF8((UnkObj_A *)o, (char *)&o->unk1F0);
        if (o->unk204 > 500.0f + o->unk2CC) {
            if (o->unk244 < 30.0f) {
                o->unk244 += 0.75f;
            }
        }
        if (o->unk204 >= 20000.0f) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk248 = 10.0f;
        }
        break;
    case 2:
        func_09AC8CF8((UnkObj_A *)o, (char *)&o->unk1F0);
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
