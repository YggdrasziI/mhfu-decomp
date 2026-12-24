/* func_09D22500_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1F108_em02(UnkObj_A *p, s32 a1);
extern s32 func_09D1F3D0_em02(UnkObj_A *p);
extern void func_09D1FA78_em02(UnkObj_A *p);

void func_09D22500_em02(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        func_09AC5228((UnkObj_A *)p, 0x23, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 2;
            func_09AC5228((UnkObj_A *)p, 0x28, 0, 0);
            func_09D1F108_em02((UnkObj_A *)p, 4);
        }
        break;
    case 2:
        func_09D1F3D0_em02((UnkObj_A *)p);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(q + 0x10) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09AC5228((UnkObj_A *)p, 0x24, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1FA78_em02((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
