/* unit_09D1FB40: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FB40_em82.
 * Same code as func_09D1F9A8_em20 (src/overlays/em20/unit_09D1F9A8.c) with other symbols.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern char *D_089CBBE4;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern u8 func_08864408(char *, s32, f32);
extern void func_08812F90(char *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09D1D140_em82(UnkObj_A *);
extern void func_09D22358_em82(UnkObj_A *, u8);
extern u8 func_09D22558_em82(UnkObj_A *);
extern u8 func_09AD9B50(UnkObj_A *, u16, s32);

void func_09D1FB40_em82(char *p) {
    char *q = p + 0x790;
    f32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_08865E40((UnkObj_A *)p);
        func_09D22358_em82((UnkObj_A *)p, 2);
        q[0x48] = 0;
        *(s32 *)(q + 0x24) = 0x100;
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 50.0f) != 0) {
            if (func_08864408(p + 0x80, 0, 114.0f) == 0) {
                func_09AD9B50((UnkObj_A *)p, *(u16 *)(q + 0x24), 1);
            }
        }
        if (func_08864408(p + 0x80, 0, 30.0f)) {
            p[0x280] = 2;
            func_09D22558_em82((UnkObj_A *)p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (func_09D22558_em82((UnkObj_A *)p) != 0) {
            if (*(f32 *)(p + 0x204) <= 800.0f + *(f32 *)(p + 0x2CC)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228((UnkObj_A *)p, 0xB, 0, 0);
                func_08865E40((UnkObj_A *)p);
                v = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 30.0f;
                *(f32 *)(p + 0x244) = v;
                if (v >= 0.0f) {
                    *(s32 *)(p + 0x244) = 0xC1200000;
                }
            }
        }
        break;
    case 3:
        *(s32 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x14) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x18) = 0;
        func_09AC8CF8((UnkObj_A *)p, q + 0x10);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x13, 0, 0);
            p[0x280] = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, (UnkObj_A *)p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s16 *)(q + 0x36) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1D140_em82((UnkObj_A *)p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
