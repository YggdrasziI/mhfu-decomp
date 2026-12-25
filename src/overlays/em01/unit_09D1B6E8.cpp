/* unit_09D1B6E8: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B6E8_em01.
 * Same code as func_09D1B5C0_em01 (src/overlays/em01/unit_09D1B5C0.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D1B6E8_em01(Unk089BBE7C *p);
}

void func_09D1B6E8_em01(Unk089BBE7C *p) {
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
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
