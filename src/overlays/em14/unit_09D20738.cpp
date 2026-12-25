/* unit_09D20738: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20738_em14.
 * Same code as func_09D20618_em14 (src/overlays/em14/unit_09D20618.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
void func_09D20738_em14(Unk089BBD80 *p);
}

void func_09D20738_em14(Unk089BBD80 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x51, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 2:
        if (p->unk80.unk10[0].unk2E == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 0x50, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09AC5228(p, 1, 0, 0);
        }
        break;
    case 4:
        if (p->unk80.unk10[0].unk2E == 0) {
            p->unk1D5 = s + 1;
            func_09D1FAB0_em14(p);
        }
        break;
    }
}
