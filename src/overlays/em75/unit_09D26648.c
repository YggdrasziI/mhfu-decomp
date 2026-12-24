/* unit_09D26648: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26648_em75.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D26158_em75(UnkObj_A *, s16, s32);

void func_09D26648_em75(char *p) {
    u16 a;
    u16 d;
    s32 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x36, 0, 0);
        *(u16 *)(p + 0x76A) = func_09AC8AF0((UnkObj_A *)p, p + 0x200, p + 0x5D0);
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        r = *(s32 *)(p + 0x1F4);
        a = *(u16 *)(p + 0x76A);
        d = a - (u16)r;
        if ((u16)(d + 0x200) < 0x400U) {
            *(s32 *)(p + 0x1F4) = a;
        } else if (d < 0x8000U) {
            *(s32 *)(p + 0x1F4) = (u16)(r + 0x200);
        } else {
            *(s32 *)(p + 0x1F4) = (u16)(r - 0x200);
        }
        if (func_08864408(p + 0x80, 0, 60.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x523) = 0;
            func_09D26158_em75((UnkObj_A *)p, 2, 0);
        }
        break;
    }
}
