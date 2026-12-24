/* unit_09D24328: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24328_em82.
 * Same code as func_09D23148_em14 (src/overlays/em14/unit_09D23148.c) with other symbols.
 */
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09D25690_em82(UnkObj_A *);

void func_09D24328_em82(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
        func_08865CEC((UnkObj_A *)p, 0);
        break;
    case 1:
        *(s32 *)(p + 0x1F4) += 0x200;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
        }
        break;
    case 2:
        *(s32 *)(p + 0x1F4) += 0x200;
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D25690_em82((UnkObj_A *)p);
        }
        break;
    }
}
