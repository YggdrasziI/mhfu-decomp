/* unit_09D23398: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23398_em17.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09D1E7B8_em17(UnkObj_A *);

void func_09D23398_em17(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (*(u8 *)(p + 0x1E8) == 0x16) {
            func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
        }
        func_08865CEC((UnkObj_A *)p, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x16) {
            *(s32 *)(p + 0x1F4) += 0x200;
        } else {
            *(s32 *)(p + 0x1F4) -= 0x200;
        }
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u8 *)(p + 0x1E8) == 0x16) {
                func_09AC5228((UnkObj_A *)p, 0x2A, 0, 0);
            } else {
                func_09AC5228((UnkObj_A *)p, 0x2B, 0, 0);
            }
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x1E8) == 0x16) {
            *(s32 *)(p + 0x1F4) += 0x200;
        } else {
            *(s32 *)(p + 0x1F4) -= 0x200;
        }
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17((UnkObj_A *)p);
        }
        break;
    }
}
