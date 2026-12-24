/* func_09C7A3B0_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x40
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * start, step, duration and per-particle durations. Ends through the
 * pointer to member at +0x4C (C::v7).
 *
 * Owns one jump table (.rodata, 10 words, 0x09CFA2A0, kind switch) and three
 * pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12 bytes each,
 * 8-aligned, at 0x09CEC1C8, 0x09CEC1D8 and 0x09CEC1E8).
 * Speed setting. Matching notes: each pointer-to-member store is written
 * out at its site (an inline helper shares one constant); the key pointer
 * goes through a local; h36 += (s32)h38 for the load order.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Child {
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Ent {
    Child *child;       /* 0x00 */
    char pad4[0xC];
    Vec pos;            /* 0x10 */
    Vec v20;            /* 0x20 */
    char pad30[4];
    s16 timer;          /* 0x34 */
    u16 h36;            /* 0x36 */
    u16 h38;            /* 0x38 */
    s16 state;          /* 0x3A */
    u8 alpha;           /* 0x3C */
    char pad3D[3];
} Ent;

typedef struct Obj {
    char pad0[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[6];
    u8 b2B;             /* 0x2B */
    char pad2C[0x38 - 0x2C];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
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

static inline void vec_xform(Mtx *m, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline bool is_clear(Obj *o) {
    return !is_flag2(o);
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern s16 D_09CEC118_game_sub[];
extern s16 D_09CEC130_game_sub[];
extern s16 D_09CEC148_game_sub[];
extern s16 D_09CEC160_game_sub[];
extern s16 D_09CEC178_game_sub[];
extern s16 *D_09CEC190_game_sub[];
extern char *D_09CEC0A8_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);
extern u8 func_09C7AD80_game_sub(Obj *o, Ent *e);
extern s32 func_09C7AE40_game_sub(Obj *o);
extern void func_09C7B358_game_sub(Obj *o);

void func_09C7A3B0_game_sub(Obj *o) {
    Vec tmp;
    Vec v;
    f32 a;
    Ent *e;
    char *owner;
    char *kk;
    s16 *durs;
    s16 i;
    s16 r;
    s16 dur;
    s16 k;
    s16 step;
    s16 n;
    s16 lim;

    n = D_09CEC118_game_sub[o->kind];
    lim = D_09CEC130_game_sub[o->kind];
    step = D_09CEC148_game_sub[o->kind];
    k = D_09CEC160_game_sub[o->kind];
    owner = o->owner;
    dur = D_09CEC178_game_sub[o->kind];
    durs = D_09CEC190_game_sub[o->kind];
    e = o->ent;
    o->flags |= 0x10;
    switch (o->kind) {
    case 4:
        lim += (s16)(o->b2B * 10);
        break;
    case 5:
        if (is_clear(o) == 0) {
            o->flags &= ~0x10;
            {
                PMF pm = &C::v7;
                if (pm) {
                    o->pmf = pm;
                }
            }
            return;
        }
        r = func_09C7AE40_game_sub(o);
        if (r < 0) {
            o->flags &= ~0x10;
            {
                PMF pm = &C::v7;
                if (pm) {
                    o->pmf = pm;
                }
            }
            return;
        }
        func_08865F24((UnkObj_A *)owner, &o->pos, r);
        lim += (s16)(o->b2B * 10);
        break;
    default:
        if (o->h38 == 5) {
            func_09C7B358_game_sub(o);
        }
        break;
    }
    if (++o->h38 > lim) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pmf = pm;
            }
        }
        return;
    }
    for (i = 0; i < n; i++, e++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        if (durs == 0) {
            k = D_09CEC160_game_sub[o->kind];
        } else {
            dur = durs[i];
        }
        tmp.x = 0.0f;
        tmp.y = 0.0f;
        tmp.z = 0.0f;
        if (++e->timer <= 0) {
            k += step;
            continue;
        }
        if (e->timer > dur) {
            if ((u32)(o->kind - 4) < 2) {
                if (func_09C7AD80_game_sub(o, e) == 0) {
                    k += step;
                    continue;
                }
            } else {
                k += step;
                continue;
            }
        }
        switch (o->kind) {
        case 0:
            kk = D_09CEC0A8_game_sub[k];
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            kk = D_09CEC0A8_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852618(D_089CC438, kk, &a, (f32)e->timer);
            e->alpha = (u32)(255.0f * a);
            switch (e->state) {
            case 0:
            case 2:
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 100.0f / (f32)dur;
                vec_rot_y(&v, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
                e->pos.x += v.x;
                e->pos.y += v.y;
                e->pos.z += v.z;
                break;
            }
            e->h36 += (s32)e->h38;
            break;
        case 1:
        case 6:
            kk = D_09CEC0A8_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            e->h36 += (s32)e->h38;
            e->pos.y += 60.0f / (f32)dur;
            tmp.z = 10.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp);
            break;
        case 2:
            kk = D_09CEC0A8_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            e->h36 += (s32)e->h38;
            break;
        case 3:
        case 7:
        case 8:
        case 9:
            kk = D_09CEC0A8_game_sub[k];
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            kk = D_09CEC0A8_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852618(D_089CC438, kk, &a, (f32)e->timer);
            e->alpha = (u32)(255.0f * a);
            break;
        case 5:
            vec_copy(&o->pos, &e->pos);
        case 4:
            kk = D_09CEC0A8_game_sub[k];
            func_08852114(D_089CC438, kk, &e->v20, (f32)e->timer);
            kk = D_09CEC0A8_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852618(D_089CC438, kk, &a, (f32)e->timer);
            e->alpha = (u32)(255.0f * a);
            tmp.x = 0.0f;
            tmp.y = 0.0f;
            tmp.z = 20.0f - 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp);
            break;
        }
        if (e->child != 0) {
            vec_add(&e->pos, &tmp, &e->child->pos);
            e->child->flags &= ~4;
        }
    }
}
}
