/* func_09D1E9E0_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u16 D_09CE4808[];
void func_08865E40(Unk09AC46B0 *o);
void func_09AB9070(Unk09AC46B0 *o, Vec *v);
void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);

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

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 dist_pos(Vec *a, Vec *b) {
    return dist_vfpu(a, b);
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return dist_vfpu(&ta, &tb);
}


void func_09D1E9E0_em02(Unk089BE6B0 *o, s32 id, u8 a2) {
    o->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 2:
    case 3:
    case 13:
        if (o->unk6DB != 0) {
            if (o->unk280 == 0) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        o->unk414 = 300;
        break;
    case 4:
    case 9:
    case 10:
    case 12:
    case 16:
        if (o->unk6DB != 0) {
            if (o->unk280 == 0) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        func_08865E40(o);
        o->unk248 = 10.0f;
        o->unk414 = dist_xz((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248;
        if (o->unk414 < 30) {
            o->unk414 = 30;
        }
        break;
    case 5:
        if (o->unk6DB != 0) {
            if (o->unk280 == 0) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        func_08865E40(o);
        o->unk248 = 10.0f;
        o->unk414 = (s32)(dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248) * 3;
        break;
    case 6:
        if (o->unk6DB != 0) {
            if (o->unk280 == 0) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        func_08865E40(o);
        o->unk248 = 10.0f;
        o->unk414 = (s32)(dist_pos((Vec *)&o->unk200, (Vec *)&o->unk5D0) / o->unk248) * 3;
        break;
    case 7:
        if (o->unk6DB != 0) {
            if (o->unk280 == 0) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        func_08865E40(o);
        o->unk248 = 10.0f;
        o->unk414 = 300;
        break;
    case 8:
        if (o->unk6DB != 0) {
            if (o->unk280 == 0) {
                o->vfunc_88(2, 0, 1);
                return;
            }
        }
        func_08865E40(o);
        o->unk248 = 10.0f;
        o->unk414 = 300;
        break;
    case 11:
    case 17:
        func_08865E40(o);
        o->unk248 = 10.0f;
        o->unk414 = 300;
        break;
    case 0: case 1: case 14: case 15:
        break;
    default:
        return;
    }
    func_09AC8690(o, 2, id, a2);
}

}
