/* unit_09D1BB10: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BB10_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1BB10_em58 (em58.ovl, ULES01213) */
/* Three-step state at +0x1D5. 0: clears bit 1 of the flags at +0x410 and
 * +0x280, calls func_09AC5228 with 0x16. 1: when +0x637 is set, turns +0x1F4
 * towards the angle from +0x200 to +0x5D0 by at most 0x40, then subtracts the z
 * given by func_09ACD460 from +0x76C and goes on once it is <= 0. 2: when bit 0
 * of +0xBC is clear, goes on and calls func_09D1B748_em58. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACD460(UnkObj_A *arg0, void *arg1);
extern void func_09D1B748_em58(Unk089BEF04 *);
void func_09D1BB10_em58(Unk089BEF04 *p);
}

void func_09D1BB10_em58(Unk089BEF04 *p) {
    f32 v[4];
    u8 s = p->unk1D5;
    s32 d;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(p, 0x16, 0, 0);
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
        }
        func_09ACD460(p, v);
        p->unk76C -= v[2];
        if (p->unk76C <= 0.0f) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = s + 1;
            func_09D1B748_em58(p);
        }
        break;
    }
}
