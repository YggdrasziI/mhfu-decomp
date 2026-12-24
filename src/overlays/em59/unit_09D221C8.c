/* unit_09D221C8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D221C8_em59.
 * Same code as func_09D22150_em59 (src/overlays/em59/unit_09D22150.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(UnkObj_A *);

void func_09D221C8_em59(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 100;
        p[0x280] = 0;
        func_09AC5228((UnkObj_A *)p, 0x2E, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59((UnkObj_A *)p);
        }
        break;
    }
}
