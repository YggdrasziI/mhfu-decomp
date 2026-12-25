/* unit_09D289C0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D289C0_em54.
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
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC92B0(Unk09AC46B0 *, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D208F0_em54(Unk09AC46B0 *, u8);
extern u8 func_09D20B80_em54(Unk09AC46B0 *);
void func_09D289C0_em54(Unk089BECA0 *o);
}

void func_09D289C0_em54(Unk089BECA0 *o) {
    Unk089BECA0_790 *q = &o->unk790;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)o, 0x49, 0, 0);
        q->unk49 = 0;
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 104.0f)) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0xA, 0, 0);
            func_09D208F0_em54(o, 0);
        }
        break;
    case 3:
        if (func_08864348(&o->unk80, 0, 48.0f)) {
            o->unk1D5 += 1;
            o->unk280 = 2;
            func_09D20B80_em54((Unk09AC46B0 *)o);
        }
        break;
    case 4:
        func_09D20B80_em54((Unk09AC46B0 *)o);
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            q->unk34 = 0x100;
            func_09AC5228((UnkObj_A *)o, 0xB, 0, 0);
            q->unk49 = 0;
            func_08865E40((UnkObj_A *)o);
            o->unk244 = 10.0f;
            func_09AC92B0(o, 0, 0);
        }
        break;
    case 5:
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
    case 6:
        func_09AC8CF8((UnkObj_A *)o, (char *)&o->unk1F0);
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
