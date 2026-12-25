/* unit_09D1BC58: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1BC58_em58.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1BC58_em58: state machine on the byte at +0x1D5. State 0 starts the
 * motion 0x16. State 1 turns the angle at +0x1F4 by at most 0x40 per call
 * towards the direction opposite to the point at +0x5D0 (when +0x637 is set)
 * and adds the third component of the func_09ACD460 vector to +0x76C until it
 * is <= 0. State 2 waits for bit 0 of +0xBC to clear, then calls
 * func_09D1B748_em58. */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACD460(UnkObj_A *arg0, void *arg1);
extern void func_09D1B748_em58(Unk089BEF04 *);
void func_09D1BC58_em58(Unk089BEF04 *p);
}

void func_09D1BC58_em58(Unk089BEF04 *p) {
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
            d = (u16)((u16)(func_09AC8AF0(p, (char *)&p->unk200, (char *)&p->unk5D0) + 0x8000) - p->unk1F4);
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
        p->unk76C += v[2];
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
