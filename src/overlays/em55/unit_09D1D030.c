/* func_09D1D030_em55 (em55.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09D1B0F0_em55(Unk09AC46B0 *self);

void func_09D1D030_em55(UnkObj_A *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        func_09ABAEF0((UnkObj_A *)p);
        break;
    case 1:
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            p->unk280 = 1;
            func_09AC5228((UnkObj_A *)p, 0x34, 0, 0x52);
        }
        break;
    case 2:
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            p->unk414 = 0x384;
            p->unk280 = 1;
            func_09AC5228((UnkObj_A *)p, 0x35, 0, 0);
        }
        break;
    case 3:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->unk280 = 1;
            func_09AC5228((UnkObj_A *)p, 0x36, 0, 0);
        }
        break;
    case 4:
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1B0F0_em55((Unk09AC46B0 *)p);
        }
        break;
    }
}
