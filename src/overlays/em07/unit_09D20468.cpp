/* func_09D20468_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef float f32;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AC8CF8(UnkObj_A *, s32 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09D1EC00_em07(Unk089BE7F0 *self);
void func_09D20468_em07(Unk089BE7F0 *p);
}

void func_09D20468_em07(Unk089BE7F0 *p) {
    s32 v[4];

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228(p, 0x3F, 0, 0);
        func_09ABAEF0(p);
        func_08865E40(p);
        *(s32 *)&p->unk240.z = 0xC1D74DEA;
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E == 0) {
            v[0] = 0;
            v[1] = p->unk1F4;
            v[2] = 0;
            func_09AC8CF8(p, v);
            if (func_08864408(46.0f, &p->unk80, 0)) {
                p->unk1D5 += 1;
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC00_em07(p);
        }
        break;
    }
}
