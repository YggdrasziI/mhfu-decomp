/* unit_09D1F138: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F138_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* State 0 starts animation 0x23; state 1 turns +0x1F4 toward the point at +0x5D0
 * by at most 0x40, lowers the distance at +0x76C, and ends with the timer at
 * +0x414. Close relative of func_09D1B990_em55. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACD460(UnkObj_A *, void *);
extern void func_09D1DFA8_em59(Unk089BF0D8 *);
void func_09D1F138_em59(Unk089BF0D8 *p);
}

void func_09D1F138_em59(Unk089BF0D8 *p) {
    f32 v[4];
    s32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x23, 0, 0);
        break;
    case 1:
        if (p->unk637 != 0) {
            d = (u16)(func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0) - p->unk1F4);
            if (d < 0x8001) {
                if (d < 0x40) {
                    p->unk1F4 += d;
                } else {
                    p->unk1F4 += 0x40;
                }
            } else {
                if (d > 0xFFC0) {
                    p->unk1F4 += d;
                } else {
                    p->unk1F4 -= 0x40;
                }
            }
            func_09ACD460(p, v);
            p->unk76C -= v[2];
            if (p->unk76C <= 0.0f) {
                p->unk414 = 1;
            }
        }
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
