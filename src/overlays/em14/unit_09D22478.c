/* func_09D22478_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAF0_em14(UnkObj_A *);

void func_09D22478_em14(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        (*(u8 *)(o + 0x1D5))++;
        o[0x280] = 4;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228((UnkObj_A *)o, 1, 0, 0);
        *(s32 *)(o + 0x414) = 90;
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            (*(u8 *)(o + 0x1D5))++;
            func_09D1FAF0_em14((UnkObj_A *)o);
        }
        break;
    }
}
