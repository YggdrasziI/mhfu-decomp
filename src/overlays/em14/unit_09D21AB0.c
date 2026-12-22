/* func_09D21AB0_em14 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D1FAF0_em14(UnkObj_A *);

void func_09D21AB0_em14(UnkObj_A *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        *(u32 *)((char *)p + 0x410) &= ~2;
        if (p->unk324 != 0x44F) {
            func_09AC5228(p, 0x67, 0, 0);
        }
        p->unk523 = 1;
        p->unk280 = 0;
        break;
    case 1:
        if (func_08864408(p->unk80, 0, 100.0f) != 0) {
            *(u8 *)((char *)p + 0x575) = 2;
            *(u8 *)((char *)p + 0x276) = 2;
        }
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk523 = 0;
            func_09D1FAF0_em14(p);
        }
        break;
    }
    p->unk4C0 = 2;
}
