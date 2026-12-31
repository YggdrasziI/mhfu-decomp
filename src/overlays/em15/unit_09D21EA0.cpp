/* unit_09D21EA0: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21EA0_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21EA0_em15 (em15.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2). */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 D_09BCC5A8_game_task[];
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8CF8(UnkObj_A *, char *);
extern void func_09D1EC70_em15(Unk089BBC84 *);
void func_09D21EA0_em15(Unk089BBC84 *p);
}

void func_09D21EA0_em15(Unk089BBC84 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(p, 0xB, 0, 0);
        func_08865E40(p);
        p->unk240.y = 10.0f;
        break;
    case 1:
        func_09AC8CF8(p, (char *)&p->unk1F0);
        if (p->unk200.y > 500.0f + p->unk2CC) {
            if (p->unk240.y < 100.0f) {
                p->unk240.y += 0.75f;
            }
        }
        if (p->unk200.y >= D_09BCC5A8_game_task[p->unk29A]) {
            p->unk1D5 += 1;
            func_08865E40(p);
        }
        break;
    case 2:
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
