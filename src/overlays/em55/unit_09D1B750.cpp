/* unit_09D1B750: module em55 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;


extern "C" {
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACD460(UnkObj_A *arg0, void *arg1);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);
void func_09D1B750_em55(Unk09AC46B0 *s);
}

void func_09D1B750_em55(Unk09AC46B0 *s) {
    float v[4];
    s32 d;

    switch (s->unk1D5) {
    case 0:
        s->unk1D5++;
        s->unk410 &= ~2;
        s->unk280 = 1;
        func_09AC5228(s, 2, 0, 0);
        s->unk769 = 30;
        break;
    case 1:
        if (s->unk637 != 0) {
            d = (u16)(func_09AC8AF0(s, (char *)&s->unk200, (char *)&s->unk5D0) - s->unk1F4);
            if (d <= 0x8000) {
                if (d < 0x40) s->unk1F4 += d; else s->unk1F4 += 0x40;
            } else {
                if (d > 0xFFC0) s->unk1F4 += d; else s->unk1F4 -= 0x40;
            }
        }
        func_09ACD460(s, v);
        s->unk76C -= v[2];
        if (s->unk76C <= 0.0f) {
            func_09D1B0F0_em55(s);
        }
        break;
    }
}
