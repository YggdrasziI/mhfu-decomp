/* unit_09D22A88: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22A88_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD7A08(UnkObj_A *, char *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09D1DFA8_em59(UnkObj_A *);

void func_09D22A88_em59(char *p, u8 arg) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0((UnkObj_A *)p);
        func_09AC5228((UnkObj_A *)p, 0x49, 0, 0);
        if (arg == 1) {
            func_09AD7A08((UnkObj_A *)p, p + 0x200, 0);
        }
        break;
    case 1:
        if (func_08864348(96.0f, p + 0x80, 0)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x3E, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59((UnkObj_A *)p);
        }
        break;
    }
}
