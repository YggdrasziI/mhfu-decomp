/* unit_09D21F18: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F18_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(UnkObj_A *);
extern s32 func_09D1DD28_em59(char *);
extern void func_09D1E090_em59(char *, char *);
extern u8 func_08864348(char *, s32, f32);
extern void func_09D25310_em59(UnkObj_A *, s32, u8, f32);

void func_09D21F18_em59(char *p, u8 skip) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) |= 2;
        p[0x33D] = 0;
        if (skip == 0) {
            func_09AC5228((UnkObj_A *)p, 0x30, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x31, 0, 0);
        }
        break;
    case 2:
        if (func_08864348(p + 0x80, 0, 36.0f)) {
            func_09D25310_em59((UnkObj_A *)p, 0x29, 0x14, 4.0f);
        }
        if ((u8)func_09D1DD28_em59(p) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E090_em59(p, *(char **)(p + 0x2E8));
        }
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59((UnkObj_A *)p);
        }
        break;
    }
}
