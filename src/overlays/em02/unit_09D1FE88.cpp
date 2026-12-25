/* func_09D1FE88_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FA78_em02(Unk09AC46B0 *);
void func_09D1FE88_em02(Unk09AC46B0 *p);
}

void func_09D1FE88_em02(Unk09AC46B0 *p) {
    p->unk4B6 = 2;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 8, 0, 0);
        break;
    case 1:
        if ((u8) ((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk4B6 = 0;
            func_09D1FA78_em02(p);
        }
        break;
    }
}
