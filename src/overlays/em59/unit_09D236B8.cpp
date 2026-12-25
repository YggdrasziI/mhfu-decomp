/* unit_09D236B8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D236B8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC92B0(Unk09AC46B0 *, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1D8B8_em59(Unk089BF0D8 *);
extern void func_09D1D540_em59(Unk089BF0D8 *, s32);
extern s32 func_09D1D7D8_em59(Unk089BF0D8 *);
void func_09D236B8_em59(Unk089BF0D8 *o);
}

void func_09D236B8_em59(Unk089BF0D8 *o) {
    Unk089BF0D8_790 *q = &o->unk790;

    o->unk4B4 = 5;
    o->unk35E = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)o);
        func_09AC5228((UnkObj_A *)o, 0x49, 0, 0);
        q->unk10 = 0;
        func_09D1D8B8_em59(o);
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, 96.0f)) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk410 &= ~2;
            func_09AC5228((UnkObj_A *)o, 0xA, 0, 0);
            func_09D1D540_em59(o, 0);
        }
        break;
    case 3:
        if (func_08864348(&o->unk80, 0, 58.0f)) {
            o->unk1D5 += 1;
            o->unk280 = 2;
        }
        break;
    case 4:
        func_09D1D7D8_em59(o);
        if (func_08864348(&o->unk80, 0, 72.0f)) {
            o->unk1D5 += 1;
        }
        break;
    case 5:
        o->unk204 += 30.0f;
        if (o->unk204 >= o->unk2CC + 600.0f * o->unk224) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x13, 0, 0);
        }
    case 6:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x12, 0, 0);
            q->unk10 = 0;
            func_08865E40((UnkObj_A *)o);
            o->unk244 = 10.0f;
            func_09AC92B0(o, 0, 0);
        }
        break;
    case 7:
        func_09AC8CF8((UnkObj_A *)o, (char *)&o->unk1F0);
        if (o->unk204 > 500.0f + o->unk2CC) {
            if (o->unk244 < 100.0f) {
                o->unk244 += 0.75f;
            }
        }
        if (o->unk204 >= 50000.0f) {
            o->unk1D5 += 1;
            func_08865E40((UnkObj_A *)o);
            o->unk248 = 10.0f;
        }
        break;
    case 8:
        func_09AC8CF8((UnkObj_A *)o, (char *)&o->unk1F0);
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    }
}
