/* unit_09D235F8: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D235F8_em17.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E7B8_em17(UnkObj_A *);

void func_09D235F8_em17(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x70, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1E7B8_em17((UnkObj_A *)p);
        }
        break;
    }
}
