/* unit_09B00BD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B00BD0_lobby_task.
 * Particle start: type 0 falls by itself, type 1 spawns an effect. Owns the pointer to virtual member {0, 0x18, 0} at 0x09B0E490.
 * Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"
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

typedef struct Param {
    f32 x, y, z, scale;
    f32 w, h;
} Param;

struct Obj;
typedef void (Obj::*PMF)();

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    s32 flags;
    s32 w8;
    s32 wC;
    char pad10[0xC];
    PMF pm; /* 0x1C */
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
    Param *param; /* 0x4C */
    Vec pos; /* 0x50 */
    Vec base; /* 0x60 */
    Vec size; /* 0x70 */
    Vec rot; /* 0x80 */
    Vec spin; /* 0x90 */
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09B0E3E8_lobby_task[];
extern char D_09B0E430_lobby_task[];
extern char D_09B0E468_lobby_task[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 spread(f32 r) {
    return (f32)(RND() % (s32)(2.0f * r)) - r;
}

static inline void set_handler(Obj *o) {
    PMF pm;

    pm = &Obj::v4;
    if (pm) {
        o->pm = pm;
    }
}

static inline f32 rnd_x(Param *p) {
    return p->x + spread(p->w);
}

static inline f32 rnd_y(Param *p) {
    return p->y + spread(p->h);
}

static inline f32 rnd_y_high(Param *p) {
    return p->y - 100.0f + spread(p->h);
}

static inline f32 rnd_x_half(Param *p) {
    return p->x + ((f32)(RND() % (s32)p->w) - 0.5f * p->w);
}

void func_09B00BD0_lobby_task(Obj *o) {
    Vec pos;
    Vec ang;
    Vec spin;
    Vec scl;
    f32 k;
    f32 s;

    o->timer = 0;
    o->step = 0;
    o->alpha = 0xFF;
    switch (o->type) {
    case 0:
        if (o->kind & 0x10000) {
            o->id = 0x42;
        } else {
            if (o->kind & 1) {
                vec_set(&o->base, o->param->x, o->param->y + 0.5f * o->param->h, o->param->z, 0.0f);
                o->id = 0x42;
            } else {
                vec_set(&o->base, rnd_x(o->param), rnd_y(o->param), o->param->z, 0.0f);
                o->id = RND() % 3 + 0x40;
            }
            if (o->kind & 4) {
                o->jump = 3.0f + 0.1f * (f32)(RND() % 20);
                o->angle = ANG((RND() % 0x4000 - 0x2000) & 0xFFFF);
            } else {
                o->jump = 0.0f;
                o->angle = ANG((RND() % 0x3000 - 0x1800) & 0xFFFF);
            }
            o->speed = 3.0f + 0.1f * (f32)(RND() % 50);
            vec_set(&o->rot, ANG(RND()), 0.0f, ANG(RND()), 0.0f);
            vec_set(&o->spin, ANG(RND() % 0x800), 0.0f, ANG(RND() % 0x800), 0.0f);
        }
        vec_copy(&o->base, &o->pos);
        switch (o->id) {
        case 0x40:
        case 0x41:
            k = 0.4f + 0.01f * (f32)(RND() % 30);
            break;
        case 0x42:
            k = 0.25f + 0.01f * (f32)(RND() % 10);
            break;
        }
        s = k * o->scale;
        vec_set(&o->size, s, s, s, 0.0f);
        break;
    case 1:
        if (o->kind & 1) {
            vec_set(&pos, rnd_x_half(o->param), o->param->y - 100.0f, o->param->z, 0.0f);
        } else {
            vec_set(&pos, rnd_x(o->param), rnd_y_high(o->param), o->param->z, 0.0f);
        }
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        vec_set(&spin, 0.0f, 0.0f, ANG(0.1f * (f32)(RND() % 24)), 0.0f);
        s = 1.0f + 0.1f * (f32)(RND() % 10);
        s = s * o->scale;
        vec_set(&scl, s, s, s, 0.0f);
        func_09CADE18(0x104D, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09B0E3E8_lobby_task, &spin, D_09B0E430_lobby_task, D_09B0E468_lobby_task);
        o->flags &= ~1;
        return;
    default:
        o->flags &= ~1;
        return;
    }
    o->v4();
    set_handler(o);
}

}
