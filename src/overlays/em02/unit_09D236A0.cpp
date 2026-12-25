/* func_09D236A0_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FA78_em02(Unk089BE6B0 *);
void func_09D236A0_em02(Unk089BE6B0 *p);
}

void func_09D236A0_em02(Unk089BE6B0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x16, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(50.0f, &p->unk80, 0) == 0) {
            p->unk1F4 += 0x28E;
        }
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
