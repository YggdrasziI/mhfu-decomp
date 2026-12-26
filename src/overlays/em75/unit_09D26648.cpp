/* unit_09D26648: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26648_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D26158_em75(Unk089BB69C *, s16, s32);
void func_09D26648_em75(Unk089BB69C *p);
}

void func_09D26648_em75(Unk089BB69C *p) {
    u16 a;
    u16 d;
    s32 r;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        ((char *)p)[0x280] = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x36, 0, 0);
        p->unk76A = func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0);
        p->unk523 = 1;
        break;
    case 1:
        r = p->unk1F4;
        a = p->unk76A;
        d = a - (u16)r;
        if ((u16)(d + 0x200) < 0x400U) {
            p->unk1F4 = a;
        } else if (d < 0x8000U) {
            p->unk1F4 = (u16)(r + 0x200);
        } else {
            p->unk1F4 = (u16)(r - 0x200);
        }
        if (func_08864408(&p->unk80, 0, 60.0f)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk523 = 0;
            func_09D26158_em75(p, 2, 0);
        }
        break;
    }
}
