/* unit_09D22010: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22010_em14.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_09D1F4A8_em14(char *, s32);
extern s32 func_09D1F7F0_em14(UnkObj_A *);
extern void func_09D1FB30_em14(UnkObj_A *, u8);

void func_09D22010_em14(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x12, 0, 0);
        func_09D1F4A8_em14(p, 2);
        q[0x18] = 0;
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 70.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            p[0x280] = 2;
            func_09D1F7F0_em14((UnkObj_A *)p);
        }
        break;
    case 2:
        if (func_09D1F7F0_em14((UnkObj_A *)p) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1FB30_em14((UnkObj_A *)p, 0);
        }
        break;
    }
}
