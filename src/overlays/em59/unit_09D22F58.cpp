/* unit_09D22F58: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22F58_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern void func_08865E40(UnkObj_A *);
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D1DFA8_em59(Unk09AC46B0 *);
void func_09D22F58_em59(Unk089BF0D8 *o, u8 a1);
}

void func_09D22F58_em59(Unk089BF0D8 *o, u8 a1) {
    Unk089BF0D8_790 *q = &o->unk790;

    if (a1 == 1) {
        o->unk4B6 = 2;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09ABAEF0((UnkObj_A *)o);
        func_09AC5228((UnkObj_A *)o, 0x40, 0, 0);
        if (o->unk244 > -50.0f) {
            o->unk244 = -50.0f;
        }
        o->unk250 = 0.0f;
        o->unk254 = -10.0f;
        o->unk258 = 0.0f;
        q->unk30 = 0;
        q->unk38 = 0;
        break;
    case 1:
        q->unk34 = o->unk1F4;
        func_09AC8DE0((UnkObj_A *)o, (char *)&q->unk30);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5 += 1;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228((UnkObj_A *)o, 0x41, 0, 0);
            func_08865E40((UnkObj_A *)o);
            if (a1 == 2) {
                func_09AD7A08(o, (char *)&o->unk200, 0);
            }
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk414 = 60;
            func_09AC5228((UnkObj_A *)o, 0x42, 0, 0);
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)o, 0x43, 0, 0);
        }
        break;
    case 4:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1DFA8_em59((Unk09AC46B0 *)(UnkObj_A *)o);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    }
}
