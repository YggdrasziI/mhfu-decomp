/* func_09D1CDF8_em55 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);
void func_09D1CDF8_em55(UnkObj_A *o);
}

void func_09D1CDF8_em55(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk410 &= ~2;
        o->unk280 = 0;
        func_09AC5228(o, 0x34, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            o->unk414 = 900;
            o->unk280 = 1;
            func_09AC5228(o, 0x35, 0, 0);
        }
        break;
    case 2:
        if (--o->unk414 <= 0) {
            o->unk1D5 += 1;
            o->unk280 = 1;
            func_09AC5228(o, 0x36, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 += 1;
            func_09D1B0F0_em55((Unk09AC46B0 *)o);
        }
        break;
    }
}
