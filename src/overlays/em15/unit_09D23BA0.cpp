/* unit_09D23BA0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23BA0_em15.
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
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09C5B8E0(Unk09AC46B0 *, s32);
void func_09D23BA0_em15(Unk089BBC84 *p, s32 arg1, s32 arg2);
}

void func_09D23BA0_em15(Unk089BBC84 *p, s32 arg1, s32 arg2) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        if (arg2 == 0) {
            func_09AC5228(p, 0x70, 0, 0);
        } else {
            func_09AC5228(p, 0x70, 0xE, 0x7E);
        }
        break;
    case 1:
        if (arg1 == 1 && func_08864408(&p->unk80, 0, 2.0f)) {
            p->unk1D5 += 1;
            func_09C5B8E0(p, 0xC);
        }
        /* fallthrough */
    case 2:
        if ((s32)((p->unk80.unk10[1].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EBE8_em15(p);
        }
        break;
    }
}
