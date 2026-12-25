/* unit_09B01680: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B01680_lobby_task.
 * Particle update: fall and bounce, wait on the ground, fade out.
 * Names are hypotheses read from the code.
 */
#include "unk_village.h"
#include "unk_ground.h"
#include "unk_main.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F3 {
    f32 a, b, c;
} F3;


typedef struct Obj {
    void *vt;
    s32 flags;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    F3 pm; /* 0x1C */
    s32 kind; /* 0x28 */
    char *model;
    char *anim;
    u8 type; /* 0x34 */
    u8 step;
    u8 alpha;
    char pad37;
    s16 timer; /* 0x38 */
    s16 id;
    f32 speed; /* 0x3C */
    f32 angle; /* 0x40 */
    f32 scale; /* 0x44 */
    f32 jump; /* 0x48 */
    void *param; /* 0x4C */
    Vec pos; /* 0x50 */
    Vec base; /* 0x60 */
    Vec size; /* 0x70 */
    Vec rot; /* 0x80 */
    Vec spin; /* 0x90 */
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09D1A060 *D_09D1A060;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C2AB58(Unk09CFBBF0 *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline f32 sqrt_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

static inline u8 has_bit(s32 n, s32 mask) {
    return ((1 << n) & mask) != 0;
}

void func_09B01680_lobby_task(Obj *o) {
    Vec move;
    f32 ground;
    f32 k;

    if (!has_bit(func_09C2AB58(D_09CFBBF0), 2) && D_09CFBBF0->unk5 != 5) {
        o->flags &= ~1;
        return;
    }
    switch (o->step) {
    case 0:
        vec_add(&o->spin, &o->rot, &o->rot);
        vec_set(&move, 0.0f, 0.0f, o->speed, 0.0f);
        vec_rot_y(&move, o->angle);
        vec_add(&move, &o->pos, &o->pos);
        o->pos.y = (f32)o->timer * (o->jump * o->jump) + (o->base.y - (f32)(o->timer * o->timer));
        ground = func_09C3DA00(D_09D1A060, &o->pos);
        if (o->pos.y < ground) {
            o->jump = 0.0f;
            if (o->base.y < 10.0f + ground) {
                o->pos.y = ground;
                o->timer = 0;
                o->step++;
            } else {
                if (o->kind & 0x10000) {
                    k = 0.35f;
                } else {
                    k = 0.25f + 0.01f * (f32)(RND() % 25);
                    o->speed = 3.0f + 0.1f * (f32)(RND() % 40);
                    o->angle += ANG((RND() % 0x2000 - 0x1000) & 0xFFFF);
                }
                o->base.y = ground + k * (o->base.y - ground);
                o->timer = -sqrt_vfpu(o->base.y);
            }
        }
        break;
    case 1:
        if (o->timer > 30) {
            o->timer = 0;
            o->step++;
        }
        break;
    case 2:
        o->alpha = (u32)(255.0f - 4.25f * (f32)o->timer);
        if (o->timer > 60) {
            o->flags &= ~1;
            return;
        }
        break;
    default:
        o->flags &= ~1;
        return;
    }
    o->timer++;
}
