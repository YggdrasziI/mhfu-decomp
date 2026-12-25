/* func_09D200E0_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, char *, char *);
extern void func_09D1FA78_em02(Unk09AC46B0 *);
void func_09D200E0_em02(Unk089BE6B0 *p);
}

void func_09D200E0_em02(Unk089BE6B0 *p) {
    Unk089BE6B0_790 *s = &p->unk790;
    u16 d;
    u32 step;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        s->unk14 = func_09AC8AF0((UnkObj_A *)p, (char *)&p->unk200, (char *)&p->unk5D0);
        d = s->unk14 - p->unk1F4;
        if (d <= 0x2000U || d >= 0xE000U) {
            func_09AC5228((UnkObj_A *)p, 6, 0, 0);
        } else if (d >= 0x8000U) {
            func_09AC5228((UnkObj_A *)p, 3, 0, 0);
        } else {
            func_09AC5228((UnkObj_A *)p, 4, 0, 0);
        }
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E != 0) {
            break;
        }
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_08865A9C((UnkObj_A *)p, 0x20000);
            func_09D1FA78_em02((Unk09AC46B0 *)(UnkObj_A *)p);
        } else if (p->unk324 == 0x3EE) {
            step = p->unk4B0 * 91.0f;
            d = s->unk14 - (u16)p->unk1F4;
            if ((u16)(d + step) < step * 2) {
                p->unk1F4 = s->unk14;
            } else if (d < 0x8000U) {
                p->unk1F4 = (u16)(p->unk1F4 + step);
            } else {
                p->unk1F4 = (u16)(p->unk1F4 - step);
            }
        } else if ((u8)func_08864408(89.0f, &p->unk80, 0) == 0) {
            step = p->unk4B0 * 372.0f;
            d = s->unk14 - (u16)p->unk1F4;
            if ((u16)(d + step) < step * 2) {
                p->unk1F4 = s->unk14;
            } else if (d < 0x8000U) {
                p->unk1F4 = (u16)(p->unk1F4 + step);
            } else {
                p->unk1F4 = (u16)(p->unk1F4 - step);
            }
        }
        break;
    }
}
