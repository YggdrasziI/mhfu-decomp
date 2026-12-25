/* unit_09D1D410: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D410_em58.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1D410_em58 (em58.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4), vertical move towards the height at +0x5D4. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09AC5228(UnkObj_A *p, s32 idx, s32 a2, s32 a3);
extern void func_09B65808(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09D1A200_em58(Unk089BEF04 *p, s32 a1);
extern u8 func_09D1A530_em58(Unk089BEF04 *p);
extern void func_09D1B788_em58(Unk09AC46B0 *p);
extern s32 func_09D1D2E0_em58(Unk089BEF04 *p, s32 a1);
extern void func_09D216F8_em58(UnkObj_A *p, s8 a1, s32 a2, f32 f);
extern void func_09D217C8_em58(UnkObj_A *p);
void func_09D1D410_em58(Unk089BEF04 *p, s32 arg1);
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09D1D410_em58(Unk089BEF04 *p, s32 arg1) {
    Unk089BEF04_790 *s;
    f32 d;

    s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228((UnkObj_A *)p, 0x2E, 0, 0);
        func_09D1A200_em58(p, 6);
        break;
    case 1:
        func_09D1A530_em58(p);
        func_09D1D2E0_em58(p, 0);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
            p->unk414 = 10;
            s->unk24 = -0x2AA;
            if (arg1 == 0) {
                p->unk244 = (p->unk5D4 - p->unk204) / 160.0f;
            } else {
                func_09D216F8_em58((UnkObj_A *)p, 1, 0x6E, 2580.0f);
            }
            func_09B65808(D_09C18FD0, p, 1);
        }
        break;
    case 2:
        p->unk1F4 += s->unk24;
        if (arg1 == 0) {
            d = p->unk5D4 - p->unk204;
            if (p->unk244 > d) {
                p->unk244 = d;
            }
            p->unk204 += p->unk244;
        } else {
            func_09D217C8_em58((UnkObj_A *)p);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0 && p->unk414 > 0) {
            p->unk414 -= 1;
            s->unk24 -= 0x71;
        }
        if (arg1 == 0) {
            if (abs_vfpu(p->unk5D4 - p->unk204) < 100.0f && p->unk414 <= 0) {
                p->unk1D5 += 1;
                p->unk414 = 10;
            }
        } else if (p->unk414 <= 0) {
            p->unk1D5 += 1;
            p->unk414 = 10;
            func_09D216F8_em58((UnkObj_A *)p, 1, 0x6E, 2930.0f);
        }
        break;
    case 3:
        p->unk1F4 += s->unk24;
        if (arg1 != 0) {
            func_09D217C8_em58((UnkObj_A *)p);
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk414 -= 1;
            if (p->unk414 < 0) {
                p->unk1D5 += 1;
                func_09AC5228((UnkObj_A *)p, 0x30, 0, 0);
                func_09D1A200_em58(p, 7);
            } else {
                s->unk24 += 0x71;
                func_09AC5228((UnkObj_A *)p, 0x2F, 0, 0);
            }
        }
        break;
    case 4:
        func_09D1A530_em58(p);
        func_09D1D2E0_em58(p, 1);
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B788_em58((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
