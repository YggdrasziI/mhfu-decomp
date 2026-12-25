/* unit_09D20CF0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20CF0_em17.
 * Same code as func_09D21838_em14 (src/overlays/em14/unit_09D21838.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09D1E7B8_em17(Unk09AC46B0 *);
void func_09D20CF0_em17(Unk089BBB88 *p);
}

void func_09D20CF0_em17(Unk089BBB88 *p) {
    Unk089BBB88_790 *s = &p->unk790;
    u16 d;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x36, 0, 0);
        s->unk14 = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        break;
    case 1:
        d = s->unk14 - (u16)p->unk1F4;
        if ((u16)(d + 0x200) < 0x400u) {
            p->unk1F4 = s->unk14;
        } else if (d < 0x8000u) {
            p->unk1F4 = (u16)(p->unk1F4 + 0x200);
        } else {
            p->unk1F4 = (u16)(p->unk1F4 - 0x200);
        }
        if (func_08864408(60.0f, &p->unk80, 0)) {
            p->unk1D5 += 1;
        }
        break;
    case 2:
        if ((u8)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1E7B8_em17((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
