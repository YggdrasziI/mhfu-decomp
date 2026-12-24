/* unit_09AFAAD8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFAAD8_lobby_task.
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class (vptr at +0): only the slot numbers are known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    s32 vptr;
    s32 flags;
    char pad8[0x24];
    char *mdl;
    char *anim;
    char *unk34;
    u8 step;
    u8 kind;
    u8 alpha;
    u8 pad3B;
    s16 h3C;
    u16 timer;
    u8 b40;
    u8 b41;
    char pad42[0xE];
    Vec pos;
    Vec base;
    Vec goal;
    Vec vel;
    Vec rot;
    f32 mtx[16];
} Obj;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

#define RND_ANGLE() (6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f))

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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_next(char *o) {
    PMF pm = &C::v4;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

void func_09AFAAD8_lobby_task(Obj *o) {
    o->step = 0;
    o->timer = 0;
    o->alpha = 0xFF;
    o->base.x = o->pos.x;
    o->base.y = o->pos.y;
    o->base.z = o->pos.z;
    o->base.w = o->pos.w;
    switch (o->kind) {
    case 0:
        o->b40 = 4;
        o->b41 = o->b40 * 28 / 2;
        o->alpha = 0;
        o->vel.x = 0.0f;
        break;
    case 1:
        o->b40 = 5;
        o->b41 = 8;
        vec_set(&o->goal, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&o->vel, &o->goal, &o->pos);
        o->vel.y = 0.0f;
        vec_scale(&o->vel, 1.0f / (o->b40 + o->b41));
        o->vel.y = 219.0f - o->pos.y;
        vec_set(&o->rot, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 2:
        o->b40 = 5;
        o->b41 = 8;
        vec_set(&o->goal, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&o->vel, &o->goal, &o->pos);
        o->vel.y = 0.0f;
        vec_scale(&o->vel, 1.0f / (o->b40 + o->b41));
        o->vel.y = 219.0f - o->pos.y;
        vec_set(&o->rot, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 3:
        o->b40 = 5;
        o->b41 = 8;
        vec_set(&o->goal, 5352.0f, 156.0f, 5044.0f, 0.0f);
        vec_sub(&o->vel, &o->goal, &o->pos);
        o->vel.y = 0.0f;
        vec_scale(&o->vel, 1.0f / (o->b40 + o->b41));
        o->vel.y = 219.0f - o->pos.y;
        vec_set(&o->rot, 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    case 4:
        o->b40 = 4;
        o->b41 = o->b40 * 30 / 2;
        o->alpha = 0;
        o->vel.x = 0.0f;
        break;
    case 5:
        o->b40 = 2;
        o->b41 = o->b40 * 6;
        o->alpha = 0;
        o->vel.x = 0.0f;
        break;
    case 6:
        o->vel.x = 0.0f;
        o->vel.y = 0.46f;
        o->pos.y -= 23.0f;
        o->b40 = 85;
        o->rot.x = 0.0f;
        o->rot.y = RND_ANGLE();
        o->rot.z = 0.0f;
        break;
    case 10:
        o->vel.x = -7.5f;
        o->vel.y = 30.0f + 10.0f * func_088526B4(D_089CC438);
        o->rot.x = RND_ANGLE();
        o->rot.y = RND_ANGLE();
        o->rot.z = RND_ANGLE();
        break;
    case 14:
        o->vel.x = -2.5f;
        o->vel.z = 0.0f;
        o->vel.y = 20.0f + 10.0f * func_088526B4(D_089CC438);
        o->rot.x = RND_ANGLE();
        o->rot.y = RND_ANGLE();
        o->rot.z = RND_ANGLE();
        break;
    case 15:
        o->vel.x = 0.0f;
        o->vel.z = -3.3333333f;
        o->vel.y = 20.0f + 10.0f * func_088526B4(D_089CC438);
        o->rot.x = RND_ANGLE();
        o->rot.y = RND_ANGLE();
        o->rot.z = RND_ANGLE();
        break;
    }
    ((C *)o)->v4();
    set_next((char *)o);
}
}
