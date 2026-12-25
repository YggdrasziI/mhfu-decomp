/* func_09D1F230_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10(UnkObj_A *p, s32 arg1, u8 flags);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09D1EC00_em07(Unk09AC46B0 *p);

void func_09D1F230_em07(Unk09AC46B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228((UnkObj_A *)p, 3, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10((UnkObj_A *)p, 0x40, 0) == 1) {
            (p->unk1D5)++;
            func_08865A64((UnkObj_A *)p, 0x20000);
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09D1EC00_em07((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
