/* unit_09C990A8: 0x09C990A8-0x09C9A010, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C990A8_game_sub.
 */
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C990A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x50
 * at +0x60) and per-kind tables for the particle count, lifetime, key track
 * start, step and duration. Ends through the pointer to member at +0x4C
 * (C::v7). Structure and member names are hypotheses read from the code.
 *
 * Owns one jump table (.rodata, 9 words + 1 pad word, jtbl_09CFAC78) and four
 * pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12 bytes each,
 * at 0x09CF3408, 0x09CF3418, 0x09CF3428, 0x09CF3438; one inline per use).
 * Speed setting. Matching notes: the duration is a u32 local (raw for the
 * unsigned float conversion, masked for the compare); table keys go through
 * a local read before the step of the key index; h40 is read into an s32
 * local before the add to h3E.
 */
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
    Vec v10;            /* 0x10 */
    Vec v20;            /* 0x20 */
    f32 f30;            /* 0x30 */
    char pad34[4];
    s16 h38;            /* 0x38 */
    char pad3A[4];
    u16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    s16 timer;          /* 0x42 */
    u16 h44;            /* 0x44 */
    char pad46[0xA];
} Ent;

typedef struct Obj {
    char pad0[0xC];
    UnkObj_A *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[0x38 - 0x25];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[8];         /* 0x60 */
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

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline void set_pm0(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

static inline void set_pm1(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

static inline void set_pm3(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern char *D_09CF3278_game_sub[];
extern s16 D_09CF3348_game_sub[];
extern u16 D_09CF3360_game_sub[];
extern s16 D_09CF3378_game_sub[];
extern s16 D_09CF3390_game_sub[];
extern u16 D_09CF33A8_game_sub[];
extern u16 *D_09CF33C0_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *p, s32 n);

void func_09C990A8_game_sub(Obj *o) {
    Vec v;
    Vec tmp;
    Mtx *m;
    char *key;
    Ent *e;
    s16 i;
    s16 n;
    u16 lim;
    s16 k;
    s16 step;
    u32 dur;
    u16 *durs;

    n = D_09CF3348_game_sub[o->kind];
    lim = D_09CF3360_game_sub[o->kind];
    k = D_09CF3378_game_sub[o->kind];
    step = D_09CF3390_game_sub[o->kind];
    dur = D_09CF33A8_game_sub[o->kind];
    durs = D_09CF33C0_game_sub[o->kind];
    o->flags |= 0x10;
    e = o->ent;
    if (++o->h38 >= lim) {
        o->flags &= ~0x10;
        set_pm0(o);
        return;
    }
    if (o->kind == 6) {
        if ((u8)!is_flag2(o) == 0) {
            o->flags &= ~0x10;
            set_pm1(o);
            return;
        }
        m = func_08865F68((UnkObj_A *)o->owner, 0x12);
        v.x = -8.0f;
        v.z = 70.0f;
        v.y = 0.0f;
        vec_xform(m, &v);
        o->pos.x = m->r[3].x + v.x;
        o->pos.y = m->r[3].y + v.y;
        o->pos.z = m->r[3].z + v.z;
    } else if (o->kind == 7) {
        if ((u8)!is_flag2(o) == 0) {
            o->flags &= ~0x10;
            set_pm2(o);
            return;
        }
    } else if (o->kind == 8) {
        if ((u8)!is_flag2(o) == 0) {
            o->flags &= ~0x10;
            set_pm3(o);
            return;
        }
        m = func_08865F68((UnkObj_A *)o->owner, 0x14);
        v.y = 40.0f;
        v.x = 0.0f;
        v.z = 0.0f;
        vec_xform(m, &v);
        o->pos.x = m->r[3].x + v.x;
        o->pos.y = m->r[3].y + v.y;
        o->pos.z = m->r[3].z + v.z;
    }
    for (i = 0; i < n; i++, e++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        if (durs != 0) {
            dur = durs[i];
        } else {
            k = D_09CF3378_game_sub[o->kind];
        }
        if (++e->timer <= 0) {
            k += step;
            continue;
        }
        if (e->timer == 1) {
            if (o->kind == 7) {
                m = func_08865F68((UnkObj_A *)o->owner, 0x12);
                v.x = -8.0f + (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
                v.y = (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0xF) - 8);
                v.z = 70.0f + (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20);
                vec_xform(m, &v);
                e->v20.x = m->r[3].x + v.x;
                e->v20.y = m->r[3].y + v.y;
                e->v20.z = m->r[3].z + v.z;
            }
        } else if ((u16)dur < e->timer) {
            k += step;
            continue;
        }
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 0.0f;
        switch (o->kind) {
        case 0:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->v10, (f32)e->timer);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852114(D_089CC438, key, &tmp, (f32)e->timer);
            if (e->h38 != 6 && e->h38 != 5 && e->h38 != 4) {
                vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
            } else {
                vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)(o->h3A + i * 0x5555) / 65536.0f / 360.0f));
            }
            v.x += tmp.x;
            v.y += tmp.y;
            v.z += tmp.z;
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852618(D_089CC438, key, &e->f30, (f32)e->timer);
            break;
        case 1:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->v10, (f32)e->timer);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852114(D_089CC438, key, &tmp, (f32)e->timer);
            vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
            v.x = (f32)e->timer * (0.030000001f * (f32)((e->h44 & 0x3FF) - 0x200)) / (f32)dur;
            v.y = 0.0f;
            v.z = 0.0f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            v.x += tmp.x;
            v.y += tmp.y;
            v.z += tmp.z;
            break;
        case 2:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->v10, (f32)e->timer);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852114(D_089CC438, key, &tmp, (f32)e->timer);
            vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852618(D_089CC438, key, &e->f30, (f32)e->timer);
            v.x = (f32)e->timer * (0.010000001f * (f32)((e->h44 & 0x3FF) - 0x200)) / (f32)dur;
            v.y = 0.0f;
            v.z = 0.0f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            v.x += tmp.x;
            v.y += tmp.y;
            v.z += tmp.z;
            v.x *= o->f3C;
            v.y *= o->f3C;
            v.z *= o->f3C;
            break;
        case 3:
        case 7:
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852114(D_089CC438, key, &e->v10, (f32)e->timer);
            v.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            break;
        case 6:
            vec_copy(&o->pos, &e->v20);
        case 4:
            key = D_09CF3278_game_sub[k];
            func_08852114(D_089CC438, key, &e->v10, (f32)e->timer);
            key = D_09CF3278_game_sub[(s16)(k + 1)];
            k += 2;
            func_08852618(D_089CC438, key, &e->f30, (f32)e->timer);
            v.z = 5.0f * (f32)i;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            break;
        case 5:
            key = D_09CF3278_game_sub[k];
            k++;
            func_08852114(D_089CC438, key, &e->v10, (f32)e->timer);
            v.x = (f32)((e->h44 & 0xF) + 0xF) * (sin_vfpu(6.2831855f * (360.0f * (f32)(o->h38 << 11) / 65536.0f / 360.0f)) - 0.5f);
            v.y = 0.0f;
            v.z = 0.0f;
            e->v20.y += 1.25f;
            vec_xform((Mtx *)D_089CBBE4->unkC80, &v);
            break;
        case 8:
            vec_copy(&o->pos, &e->v20);
            break;
        }
        { s32 d = e->h40; e->h3E += d; }
        if (e->child != 0) {
            vec_add(&v, &e->v20, &e->child->pos);
            e->child->flags &= ~4;
        }
    }
}
}
