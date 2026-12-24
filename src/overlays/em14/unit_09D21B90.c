/* unit_09D21B90: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21B90_em14.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAF0_em14(UnkObj_A *);

void func_09D21B90_em14(char *p)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 4;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)p, 1, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D1FAF0_em14((UnkObj_A *)p);
            }
        }
        break;
    }
}
