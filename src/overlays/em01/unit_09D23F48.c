/* unit_09D23F48: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23F48_em01.
 */
#include "unk_objects.h"

/* func_09D23F48_em01: state machine on the u8 at +0x1D5. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09D1A350_em01(UnkObj_A *, s16, s32);

void func_09D23F48_em01(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(u32 *)(p + 0x410) &= ~2;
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
            func_09D1A350_em01((UnkObj_A *)p, 0, 0);
        }
        break;
    }
}
