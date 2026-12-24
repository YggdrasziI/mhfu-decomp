/* unit_09D22240: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22240_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1DFA8_em59(UnkObj_A *);
extern s32 func_09D1DD28_em59(char *);
extern void func_09D1E090_em59(char *, char *);

void func_09D22240_em59(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 0;
        *(s32 *)(p + 0x410) |= 2;
        func_09AC5228((UnkObj_A *)p, 0x30, 0, 0);
        p[0x33D] = 0;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228((UnkObj_A *)p, 0x32, 0, 0);
        }
        break;
    case 2:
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
