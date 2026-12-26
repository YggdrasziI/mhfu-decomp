#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, f32 *, f32 *);
extern void func_09ACD460(UnkObj_A *, void *);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);
void func_09D1B868_em55(Unk09AC46B0 *p);
}

void func_09D1B868_em55(Unk09AC46B0 *p) {
    f32 v[4];
    s32 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228(p, 3, 0, 0);
        p->unk769 = 0x1E;
        break;
    case 1:
        if (p->unk637 != 0) {
            d = (u16)((u16)(func_09AC8AF0(p, (f32 *)&p->unk200.x, (f32 *)&p->unk5D0.x) + 0x8000) - p->unk1F4);
            if (d <= 0x8000) {
                if (d < 0x40) {
                    p->unk1F4 += d;
                } else {
                    p->unk1F4 += 0x40;
                }
            } else if (d > 0xFFC0) {
                p->unk1F4 += d;
            } else {
                p->unk1F4 -= 0x40;
            }
        }
        func_09ACD460(p, v);
        p->unk76C += v[2];
        if (p->unk76C <= 0.0f) {
            func_09D1B0F0_em55(p);
        }
        break;
    }
}
