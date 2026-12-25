/* unit_09D1B9F0: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B9F0_em33.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1B9F0_em33 (em33.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09D1A060 *D_09D1A060;

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09AC8DE0(UnkObj_A *, char *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern s32 func_09C3F640(Unk09D1A060 *, UnkObj_A *, Vec *, f32 *);
extern void func_09D1E330_em33(Unk09AC46B0 *);
void func_09D1B9F0_em33(Unk089BB894 *o);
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

void func_09D1B9F0_em33(Unk089BB894 *o) {
    Unk089BB894_790 *p = &o->unk790;
    u8 flag = 0;
    u8 st = o->unk1D5;

    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 0;
        func_09AC5228((UnkObj_A *)o, 0x14, 0, 0);
        func_08865E40((UnkObj_A *)o);
        p->unk0 = 0;
        p->unk8 = 0;
        if (o->unk204 >= o->unk5D4) {
            o->unk244 = 75.0f;
            o->unk254 = -10.0f;
            o->unk248 = 50.0f;
        } else {
            f32 d = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0);
            o->unk248 = 100.0f;
            o->unk254 = -10.0f;
            o->unk414 = (s32)(d / o->unk248);
            o->unk244 =
                (1000.0f + o->unk5D4 - o->unk204) / (f32)o->unk414 -
                (o->unk254 * (f32)o->unk414) / 2.0f;
        }
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk280 = 2;
            flag = 1;
            p->unk4 = o->unk1F4;
            func_09AC8DE0((UnkObj_A *)o, (char *)p);
        }
        if (func_08864408(&o->unk80, 0, 36.0f)) {
            *(s32 *)&o->unk4B0 = 0;
        }
        func_09C3F640(D_09D1A060, (UnkObj_A *)o, (Vec *)&o->unk200, (f32 *)&o->unk2CC);
        if (flag && o->unk204 <= o->unk2CC) {
            o->unk1D5 += 1;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->unk4B0 = 1.0f;
            func_09AC5228((UnkObj_A *)o, 0xE, 4, 0xA);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09D1E330_em33((Unk09AC46B0 *)(UnkObj_A *)o);
        }
        break;
    }
}
