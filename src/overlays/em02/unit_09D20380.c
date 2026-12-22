/* func_09D20380_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern s32 func_08864348(f32, char *, s32);
extern void func_09D1F108_em02(UnkObj_A *p, s32 a1);
extern s32 func_09D1F3D0_em02(UnkObj_A *p);
extern void func_09D1FAA0_em02(UnkObj_A *p, s32 a1);

void func_09D20380_em02(UnkObj_A *p, s32 a1) {
    char *q = p->unk790;
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        if (a1 == 0) {
            p->unk280 = 0;
        } else {
            p->unk280 = 2;
            func_08865A9C(p, 0x20000);
        }
        *(u32 *)((char *)p + 0x410) &= ~2;
        func_09AC5228(p, 9, 0, 0);
        func_09D1F108_em02(p, 0);
        *(u8 *)(q + 0x18) = 0;
        break;
    case 1:
        if (func_08864348(134.0f, p->unk80, 0) != 0) {
            p->unk1D5 += 1;
            p->unk280 = 2;
            func_09D1F3D0_em02(p);
        }
        break;
    case 2:
        if (func_09D1F3D0_em02(p) != 0) {
            p->unk1D5 += 1;
            func_09D1FAA0_em02(p, 0);
        }
        break;
    }
}
