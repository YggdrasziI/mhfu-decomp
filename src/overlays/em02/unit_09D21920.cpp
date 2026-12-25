#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FA78_em02(Unk089BE6B0 *);
void func_09D21920_em02(Unk089BE6B0 *p, s32 a1);
}

void func_09D21920_em02(Unk089BE6B0 *p, s32 a1) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (a1 == 0) {
            func_09AC5228(p, 0x12, 0, 0);
        } else {
            func_09AC5228(p, 0x29, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
