/* func_09D206D8_em07: five-state step on the byte at +0x1D5. */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
void func_09AC5228(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
void func_09ABAEF0(UnkObj_A *o);
u8 func_08864408(UnkObj_A_80 *, s32, f32);
void func_09D1EC00_em07(Unk089BE7F0 *o);
void func_09D206D8_em07(Unk089BE7F0 *o);
}

void func_09D206D8_em07(Unk089BE7F0 *o) {
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        o->unk280 = 1;
        func_09AC5228(o, 0x44, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if (func_08864408(&o->unk80, 0, 28.0f)) {
            o->unk1D5++;
            func_09AC5228(o, 0x3C, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        o->unk414 = 300;
        break;
    case 3:
        if (--o->unk414 > 0) break;
        o->unk1D5++;
        func_09AC5228(o, 0x3D, 0, 0);
        break;
    case 4:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        func_09D1EC00_em07(o);
        break;
    }
}
