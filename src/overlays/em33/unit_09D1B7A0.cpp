/* func_09D1B7A0_em33 (em33.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec Vec;

extern "C" {
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D1E330_em33(Unk089BB894 *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
void func_09D1B7A0_em33(Unk089BB894 *p);
}

void func_09D1B7A0_em33(Unk089BB894 *p) {
    u32 a;
    u32 v;
    u32 d;
    u32 cur;
    u32 diff;
    f32 f;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        v = func_09AC8AF0(p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk464 = v;
        a = (u16)(v - p->unk1F4);
        if (a <= 0x3000 || a >= 0xD000) {
            func_09AC5228(p, 0x12, 0, 0);
        } else if (a >= 0x8000) {
            func_09AC5228(p, 0x16, 0, 0);
        } else {
            func_09AC5228(p, 0xF, 0, 0);
        }
        break;
    case 1:
        if (p->unk80.unk10[0].unk2E == 0) {
            if (p->unk324 == 0x3FA) {
                f = 26.0f;
                d = 0x4000 / (u32)(f * 0.5f);
            } else {
                f = 30.0f;
                d = 0x8000 / (u32)(f * 0.5f);
            }
            cur = p->unk1F4;
            diff = (u16)(p->unk464 - (u16)cur);
            if ((u16)(diff + d) < d * 2) {
                p->unk1F4 = p->unk464;
            } else if (diff < 0x8000) {
                p->unk1F4 = (u16)(cur + d);
            } else {
                p->unk1F4 = (u16)(cur - d);
            }
            if (func_08864408(f, &p->unk80, 0)) {
                p->unk1D5 += 1;
            }
        }
        break;
    case 2:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E330_em33(p);
        }
        break;
    }
}
