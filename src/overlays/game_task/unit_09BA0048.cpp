/* unit_09BA0048: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA0048_game_task.
 * Owns the pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09C0BA90, 12
 * bytes, 8-aligned.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
typedef void (C::*PMF)();

typedef struct Child {
    char pad0[4];
    u32 flags;
    char pad8[8];
    Vec pos;
    u8 b20;
} Child;

typedef struct Ent {
    s16 state;
    s16 timer;
    char pad4[0xC];
    Vec v10;
    Vec v20;
    f32 f30;
    f32 f34;
    char pad38[2];
    u16 h3A;
    u16 h3C;
    char pad3E[2];
    Child *child;
    char pad44[0xC];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[0x13];
    s16 h38;
    s16 h3A;
    f32 f3C;
    char pad40[8];
    u32 flags;
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s16 D_09C0BA58_game_task[];
extern u16 D_09C0BA60_game_task[];
extern s16 D_09C0BA68_game_task[];
extern s16 D_09C0BA70_game_task[];
extern char *D_09C0BA40_game_task[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09BA0048_game_task(Obj *o) {
    Vec tmp;
    char *kk;
    s16 i;
    s16 k;
    s16 sp;
    Ent *e;
    u16 dur;
    s16 step;
    u16 lim;
    s16 n;

    e = o->ent;
    n = D_09C0BA58_game_task[o->kind];
    lim = D_09C0BA60_game_task[o->kind];
    k = D_09C0BA68_game_task[o->kind];
    step = D_09C0BA70_game_task[o->kind];
    o->flags |= 0x10;
    switch (o->kind) {
    case 1:
        sp = 0x3333;
        break;
    }
    if (++o->h38 > lim) {
        o->flags &= ~0x10;
        set_pm(o);
    } else {
        for (i = 0; i < n; i++) {
            if (e->child != 0) {
                e->child->flags |= 4;
            }
            switch (o->kind) {
            case 1:
                k = D_09C0BA68_game_task[o->kind];
                dur = lim;
                break;
            default:
                dur = lim;
                break;
            }
            if (++e->timer <= 0) {
                k += step;
                e++;
                continue;
            }
            if (e->timer == 1) {
            } else if (e->timer > dur) {
                k += step;
                e++;
                continue;
            }
            if (e->state == 0xFF) {
                return;
            }
            kk = D_09C0BA40_game_task[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            switch (o->kind) {
            case 0:
            case 1:
                kk = D_09C0BA40_game_task[k];
                k++;
                func_08852114(D_089CC438, kk, &e->v10, (f32)e->timer);
                vec_scale(&e->v10, &e->v10, o->f3C);
                kk = D_09C0BA40_game_task[k];
                k++;
                break;
            default:
                kk = D_09C0BA40_game_task[k];
                k++;
                break;
            }
            func_08852618(D_089CC438, kk, &e->f34, (f32)e->timer);
            if (e->child != 0) {
                switch (o->kind) {
                case 0:
                    vec_copy(&e->v10, &tmp);
                    tmp.z = 20.0f + e->v10.z;
                    vec_rot_y(&tmp, ANG(o->h3A));
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                case 1:
                    { s32 d = e->h3C; e->h3A += d; }
                    vec_copy(&e->v10, &tmp);
                    vec_rot_y(&tmp, ANG(o->h3A + sp * i));
                    vec_add(&o->pos, &tmp, &e->child->pos);
                    break;
                }
                e->child->flags &= ~4;
            }
            e++;
        }
    }
}

}
