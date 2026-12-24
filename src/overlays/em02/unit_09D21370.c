/* func_09D21370_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08865E40(UnkObj_A *);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1F108_em02(UnkObj_A *p, s32 a1);
extern s32 func_09D1F3D0_em02(UnkObj_A *p);
extern void func_09D1FAA0_em02(UnkObj_A *p, s32 a1);

void func_09D21370_em02(char *p) {
    char *q = p + 0x790;
    char buf[16];

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 9, 0, 0);
        func_09D1F108_em02((UnkObj_A *)p, 6);
        q[0x18] = 0;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 134.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 2;
            func_09D1F3D0_em02((UnkObj_A *)p);
        }
        break;
    case 2:
        if (func_09D1F3D0_em02((UnkObj_A *)p) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40((UnkObj_A *)p);
            *(s32 *)(p + 0x244) = 0x41200000;
        }
        break;
    case 3:
        *(s32 *)(q + 0x44) = func_09AC8AF0((UnkObj_A *)p, p + 0x200, buf);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        if (*(f32 *)(p + 0x204) >= 6000.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1FAA0_em02((UnkObj_A *)p, 0);
        }
        break;
    }
}
