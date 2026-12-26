/* unit_09D22C98: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22C98_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D22C98_em15: byte state machine at +0x1D5 (states 0 and 1), the
 * height at +0x204 held at the one stored at +0x2A0.
 * Descriptions are hypotheses read from the code. */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1EC28_em15(Unk089BBC84 *);
void func_09D22C98_em15(Unk089BBC84 *p);
}

void func_09D22C98_em15(Unk089BBC84 *p) {
    p->unk529 = 5;
    p->unk200.y = p->unk2A0;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 2;
        if (p->unk324[0] != 0x44F) {
            func_09AC5228(p, 0x67, 0, 0);
        }
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1EC28_em15(p);
        }
        break;
    }
}
