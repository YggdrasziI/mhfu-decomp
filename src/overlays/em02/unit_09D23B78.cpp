/* func_09D23B78_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0(UnkObj_A *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09D1FA78_em02(Unk089BE6B0 *);
void func_09D23B78_em02(Unk089BE6B0 *p);
}

void func_09D23B78_em02(Unk089BE6B0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x17, 0, 0);
        func_09ABAEF0(p);
        break;
    case 1:
        if (func_08864408(50.0f, &p->unk80, 0) == 0) {
            p->unk1F4 -= 0x28E;
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
