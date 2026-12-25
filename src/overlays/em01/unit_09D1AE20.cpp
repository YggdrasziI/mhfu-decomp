/* unit_09D1AE20: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1AE20_em01.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1A350_em01(Unk089BBE7C *, s16, s32);
void func_09D1AE20_em01(Unk089BBE7C *p);
}

void func_09D1AE20_em01(Unk089BBE7C *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (p->unk322 & 1) {
            func_09AC5228(p, 0x50, 0, 0);
        } else {
            func_09AC5228(p, 0x51, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
