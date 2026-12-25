/* unit_09D21488: module em82 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21488_em82.
 * Same code as func_09D212F0_em20 (src/overlays/em20/unit_09D212F0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D21488_em82 (em20.ovl, ULES01213) */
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
extern char D_09D32A18_em82[];

extern void func_08865E64(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09AD10A0(Unk09AC46B0 *, char *);
extern void func_09AC8630(UnkObj_A *, s32, s32);
extern u16 func_09AC8AF0(UnkObj_A *, Vec *, Vec *);
extern void func_09AD8880(Unk09AC46B0 *, s32, char *);
extern void func_09AC8CF8(UnkObj_A *, char *);
void func_09D21488_em82(Unk089BB5A0 *p);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D21488_em82(Unk089BB5A0 *p) {
    Unk089BB5A0_790 *s = &p->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        *(s32 *)&p->unk240 = 0;
        *(s32 *)&p->unk244 = 0;
        func_08865E64((UnkObj_A *)p);
        if (p->unk248 < 50.0f) {
            p->unk1D7 = 0;
            p->unk248 = 50.0f;
            func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
        } else {
            p->unk1D7 = 1;
            if (p->unk324 != 0x3F4 && p->unk324 != 0x3F6) {
                func_09AC5228((UnkObj_A *)p, 0xC, 0, 0);
            }
        }
        s->unk48 = 1;
        break;
    case 1:
        if (p->unk1D7 == 0 && (s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D7 += 1;
            func_09AC5228((UnkObj_A *)p, 0xE, 0, 0);
        }
        if (dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) <= 1000.0f ||
            --p->unk414 <= 0) {
            p->unk50E += 1;
            p->unk50E &= 3;
            func_09AD10A0(p, (char *)&p->unk5D0);
            p->unk414 = (s32)(1.5f * dist_xz((Vec *)&p->unk200, (Vec *)&p->unk5D0) / 50.0f) + 150;
            p->unk1D5 += 1;
            func_09AC8630((UnkObj_A *)p, 2, 0x11);
        }
        p->unk76A = func_09AC8AF0((UnkObj_A *)p, (Vec *)&p->unk200, (Vec *)&p->unk5D0);
        p->unk76A = p->unk76A - p->unk1F4;
        func_09AD8880(p, 0x321, D_09D32A18_em82);
        s->unk10 = p->unk1F0;
        s->unk14 = p->unk1F4;
        s->unk18 = 0;
        func_09AC8CF8((UnkObj_A *)p, (char *)&s->unk10);
        break;
    }
    if (p->unk204 < p->unk2CC) {
        p->unk204 = p->unk2CC;
    }
}
