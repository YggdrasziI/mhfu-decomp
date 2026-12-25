/* unit_09D24350: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24350_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1EBE8_em15(Unk089BBC84 *);
void func_09D24350_em15(Unk089BBC84 *p);
}

void func_09D24350_em15(Unk089BBC84 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        p->unk1F4 -= 0x200;
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228(p, 0x2B, 0, 0);
        }
        break;
    case 2:
        p->unk1F4 -= 0x200;
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
