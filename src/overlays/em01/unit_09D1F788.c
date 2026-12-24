/* unit_09D1F788: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F788_em01.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09D2EC88_em01(UnkObj_A *, u8);
extern s32 func_09D2EFC8_em01(UnkObj_A *);
extern void func_09D1A3D0_em01(UnkObj_A *, u8);

void func_09D1F788_em01(char *p) {
    char *q = p + 0x790;
    s32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x5A, 0, 0);
        func_09D2EC88_em01((UnkObj_A *)p, 9);
        q[0x18] = 0;
        break;
    case 1:
        v = *(s32 *)(p + 0x1F0);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F0) = v - *(s32 *)(q + 0x50);
            } else {
                *(s32 *)(p + 0x1F0) = v + *(s32 *)(q + 0x50);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        v = *(s32 *)(p + 0x1F8);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F8) = v - *(s32 *)(q + 0x58);
            } else {
                *(s32 *)(p + 0x1F8) = v + *(s32 *)(q + 0x58);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if ((u8)func_09D2EFC8_em01((UnkObj_A *)p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40((UnkObj_A *)p);
            func_09D1A3D0_em01((UnkObj_A *)p, 0);
        }
        break;
    case 2:
        func_09D2EFC8_em01((UnkObj_A *)p);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
