/* unit_09D1E4C8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E4C8_em59.
 * Same code as func_09D1D050_em20 (src/overlays/em20/unit_09D1D050.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(char *, s32, f32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1DFA8_em59(UnkObj_A *);

void func_09D1E4C8_em59(char *p) {
    u16 a;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x20, 0, 0);
        *(u16 *)(p + 0x76A) = func_09AC8AF0((UnkObj_A *)p, p + 0x200, p + 0x5D0);
        break;
    case 1:
        a = *(u16 *)(p + 0x76A);
        if ((u16)((u16)(a - *(u16 *)(p + 0x1F4)) + 0x200) < 0x400U) {
            *(s32 *)(p + 0x1F4) = a;
        }
        if (func_08864408(p + 0x80, 0, 60.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59((UnkObj_A *)p);
        }
        break;
    }
}
