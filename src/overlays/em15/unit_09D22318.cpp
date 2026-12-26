/* unit_09D22318: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22318_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22318_em15 (em15.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 and 1). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E500_em15(Unk089BBC84 *p, s32 idx);
extern void func_09D1EC70_em15(Unk089BBC84 *);
void func_09D22318_em15(Unk089BBC84 *p);
}

void func_09D22318_em15(Unk089BBC84 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0xF, 0, 0);
        break;
    case 1:
        func_09D1E500_em15(p, 1);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC70_em15(p);
        }
        break;
    }
    if (p->unk200.y < p->unk2CC) {
        p->unk200.y = p->unk2CC;
    }
}
