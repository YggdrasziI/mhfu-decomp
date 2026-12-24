/* func_09D20490_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_08812F90(char *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1FA78_em02(UnkObj_A *);

void func_09D20490_em02(char *p) {
    char *q = p + 0x790;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
        func_08865E40((UnkObj_A *)p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        q[0x18] = 0;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        if (*(f32 *)(p + 0x2CC) + 700.0f > *(f32 *)(p + 0x204)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x244) = 0xC1A00000;
        }
        break;
    case 2:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8((UnkObj_A *)p, q + 0x40);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            p[0x280] = 0;
            func_08812F90(D_089CBBE4, 1, (UnkObj_A *)p);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228((UnkObj_A *)p, 8, 0, 0);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1FA78_em02((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
