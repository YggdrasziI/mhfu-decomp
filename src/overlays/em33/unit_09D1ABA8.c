#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(UnkObj_A *);

void func_09D1ABA8_em33(char *o)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x4B6) = 2;
        func_09AC5228((UnkObj_A *)o, 0x40, 0, 0);
        break;
    case 1:
        *(u8 *)(o + 0x4B6) = 2;
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            *(u8 *)(o + 0x4B6) = 0;
            func_09D1E330_em33((UnkObj_A *)o);
        }
        break;
    }
}
