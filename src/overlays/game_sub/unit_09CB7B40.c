/* unit_09CB7B40: 0x09CB7B40-0x09CB7DB8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7B40_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* unit_09CB7B40: func_09CB7B40_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Picks a random heading (one of 8), sets two vectors of the object and moves
 * it 40 units along the heading. Structure and member names are hypotheses
 * read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x16];
    u16 dir;
    char pad70[0x20];
    Vec vel;
    Vec pos;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09CB7B40_game_sub(Obj *obj, f32 scale) {
    u32 ang;
    f32 s;
    f32 c;

    obj->dir = (s32)func_088900C4(D_08A631A0, 1) % 8;
    vec_set(&obj->pos, obj->base.unk10[0], obj->base.unk10[1] + 20.0f, obj->base.unk10[2], 0.0f);
    ang = (u16)(((obj->dir + 4) & 7) << 13);
    s = 40.0f * sin_vfpu(6.2831855f * (360.0f * (f32)ang / 65536.0f / 360.0f));
    c = 40.0f * cos_vfpu(6.2831855f * (360.0f * (f32)ang / 65536.0f / 360.0f));
    obj->base.unk10[1] += 20.0f;
    obj->base.unk10[0] += s;
    obj->base.unk10[2] += c;
    vec_set(&obj->vel, 20.0f * scale, -15.0f * scale, 20.0f * scale, 0.0f);
    if (s > 0.0f) {
        obj->vel.x *= -1.0f;
    }
    if (c > 0.0f) {
        obj->vel.z *= -1.0f;
    }
}
