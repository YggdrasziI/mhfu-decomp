/* unit_09D1B750: module em55 (ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

#define B(o) (*(u8 *)(s + (o)))
#define W(o) (*(s32 *)(s + (o)))
#define F(o) (*(float *)(s + (o)))

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09ACD460(UnkObj_A *arg0, void *arg1);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);

void func_09D1B750_em55(char *s) {
    float v[4];
    s32 d;

    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        W(0x410) &= ~2;
        B(0x280) = 1;
        func_09AC5228((UnkObj_A *)s, 2, 0, 0);
        B(0x769) = 30;
        break;
    case 1:
        if (B(0x637) != 0) {
            d = (u16)(func_09AC8AF0((UnkObj_A *)s, s + 0x200, s + 0x5D0) - W(0x1F4));
            if (d <= 0x8000) {
                if (d < 0x40) W(0x1F4) += d; else W(0x1F4) += 0x40;
            } else {
                if (d > 0xFFC0) W(0x1F4) += d; else W(0x1F4) -= 0x40;
            }
        }
        func_09ACD460((UnkObj_A *)s, v);
        F(0x76C) -= v[2];
        if (F(0x76C) <= 0.0f) {
            func_09D1B0F0_em55((Unk09AC46B0 *)s);
        }
        break;
    }
}
