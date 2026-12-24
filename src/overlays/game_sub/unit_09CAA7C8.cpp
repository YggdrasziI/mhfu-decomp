/* unit_09CAA7C8: 0x09CAA7C8-0x09CAC9A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAA7C8_game_sub.
 */
#include "unk_game.h"

/* func_09CAA7C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object driven by a state byte (0..6): a set
 * of particles (stride 0x30 at +0xB0) animated by key tracks
 * (func_08852114 / func_088522CC), positions transformed by the matrix at
 * +0x60, and at the end of each state a pointer-to-member constant stored.
 * Field names are hypotheses read from the code.
 *
 * Owns three jump tables (.rodata: 0x09CFB1E0, 8 words; 0x09CFB200, 11 words
 * + pad; 0x09CFB230, 7 words + pad) and seven pointer-to-member constants
 * {0, 0x24, 0} = &C::v7 (.data, 12 bytes each, 16-byte stride from
 * 0x09CF67D8 to 0x09CF6838).
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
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

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;            /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;           /* 0x1F4 */
    char pad1F8[0x298 - 0x1F8];
    u8 b298;            /* 0x298 */
    char pad299[0x2CC - 0x299];
    f32 f2CC;           /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    u32 w410;           /* 0x410 */
} Owner;

typedef struct Child {
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Col { u32 w; } Col;

typedef struct Ent {
    s8 t;               /* 0x00 */
    s8 b1;              /* 0x01 */
    s16 h2;             /* 0x02 */
    s16 h4;             /* 0x04 */
    s16 h6;             /* 0x06 */
    f32 f8;             /* 0x08 */
    Col col;            /* 0x0C */
    Child *child;       /* 0x10 */
    char pad14[0xC];
    Vec v20;            /* 0x20 */
} Ent;

typedef struct Sub {
    Mtx m;              /* 0x000 */
    char pad40[0x10];
    Ent ent[11];        /* 0x050 */
    s8 b260;            /* 0x260 */
    s8 b261;            /* 0x261 */
    u8 b262;            /* 0x262 */
    u8 count;           /* 0x263 */
    u8 st[3];           /* 0x264 */
    u8 b267[3];         /* 0x267 */
    s8 b26A[3];         /* 0x26A */
    s8 b26D[3];         /* 0x26D */
    s8 b270[3];         /* 0x270 */
    u8 b273;            /* 0x273 */
    s32 w274[3];        /* 0x274 */
    Child *p280[3];     /* 0x280 */
} Sub;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 state;           /* 0x24 */
    char pad25[0x2B - 0x25];
    u8 b2B;             /* 0x2B */
    char pad2C[0x38 - 0x2C];
    s16 h38;            /* 0x38 */
    char pad3A[0x44 - 0x3A];
    Child *link;        /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Sub s;              /* 0x60 */
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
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

static inline void set_pm4(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

static inline void set_pm5(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

static inline void set_pm6(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern s8 D_089AA1C8[];
extern char D_09CF6138_game_sub[];
extern char D_09CF6160_game_sub[];
extern char D_09CF6188_game_sub[];
extern char D_09CF61B0_game_sub[];
extern char D_09CF61D0_game_sub[];
extern char D_09CF61F8_game_sub[];
extern s8 D_09CF63F0_game_sub[];
extern f32 D_09CF6400_game_sub[];
extern char D_09CF6408_game_sub[];
extern char D_09CF6440_game_sub[];
extern char D_09CF6460_game_sub[];
extern char D_09CF6488_game_sub[];
extern char D_09CF64A8_game_sub[];
extern char D_09CF64D0_game_sub[];
extern char D_09CF64F0_game_sub[];
extern char D_09CF6518_game_sub[];
extern f32 D_09CF6530_game_sub[];
extern f32 D_09CF6538_game_sub[];
extern f32 D_09CF6540_game_sub[][4];
extern f32 D_09CF6560_game_sub[];
extern s8 D_09CF6568_game_sub[];
extern s8 D_09CF6570_game_sub[];
extern u8 D_09CF6728_game_sub[];
extern char *D_09CF6730_game_sub[];
extern char *D_09CF6738_game_sub[];
extern char *D_09CF6740_game_sub[];
extern char *D_09CF6748_game_sub[];
extern char *D_09CF6750_game_sub[];
extern char *D_09CF6758_game_sub[];
extern char D_09CF6770_game_sub[];
extern char D_09CF6798_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *k, s32 t, Col *out);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08865BAC(Owner *);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08865F8C(Owner *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern s32 func_08866284(Owner *);
extern u16 func_088900C4(char *, s32);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09B28E50(Owner *);
extern void func_09C557E8_game_sub(Owner *);
extern s32 func_09CACB38_game_sub(Obj *);

void func_09CAA7C8_game_sub(Obj *o);
}

void func_09CAA7C8_game_sub(Obj *o) {
    Vec b;
    Vec v;
    Vec n;
    Owner *own;
    Sub *s;
    Ent *e;
    Ent *p;
    char *k1;
    char *k2;
    f32 z;
    f32 sc;
    u8 i;
    u8 j;
    u8 k;
    u8 flag;
    s8 lim;

    own = o->owner;
    s = &o->s;
    e = s->ent;
    flag = 0;
    switch (o->state) {
    case 0:
        if (o->h38++ >= 6) {
            o->flags &= ~0x10;
            set_pm0(o);
            o->h38 = 0;
            return;
        }
        vec_set(&b, 105.0f, 15.0f, 167.0f, 0.0f);
        vec_xform(&s->m, &b, &b);
        for (i = 0; i < s->count; i++, e++) {
            if (e->child != 0) {
                vec_add(&o->pos, &b, &e->child->pos);
            }
        }
        break;
    case 1:
        switch (o->b2B) {
        case 0:
            lim = 0x26;
            break;
        case 1:
            lim = 0x2E;
            break;
        case 2:
            lim = 0x30;
            break;
        case 3:
            lim = 0x32;
            break;
        }
        if (o->h38++ >= lim) {
            o->flags &= ~0x10;
            set_pm1(o);
            o->h38 = 0;
            return;
        }
        for (i = 0; i < s->count; i++, e++) {
            if (e->child == 0) {
                continue;
            }
            if (++e->t >= 0) {
                switch (i) {
                case 0:
                case 1:
                case 2:
                    k1 = D_09CF6138_game_sub;
                    k2 = D_09CF6160_game_sub;
                    e->h6 += e->h4;
                    e->child->pos.y += 80.0f / lim;
                    break;
                case 3:
                case 4:
                case 5:
                case 9:
                    k1 = D_09CF6188_game_sub;
                    k2 = D_09CF61B0_game_sub;
                    if (e->b1 < 15) {
                        e->b1++;
                    }
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 10.0f / lim;
                    vec_rot_y(&v, 0.5462881f);
                    vec_xform(&s->m, &v, &v);
                    vec_add(&e->child->pos, &v, &e->child->pos);
                    break;
                case 6:
                case 7:
                case 8:
                case 10:
                    k1 = D_09CF61D0_game_sub;
                    k2 = D_09CF61F8_game_sub;
                    break;
                }
                {
                f32 zz = e->v20.z;
                func_08852114(D_089CC438, k1, &e->v20, e->t);
                e->v20.x *= e->f8;
                e->v20.y *= e->f8;
                e->v20.z = zz;
                }
                func_088522CC(D_089CC438, k2, e->t, &e->col);
                switch (o->b2B) {
                case 1:
                    if (i == 3 && e->v20.z < 2.0f) {
                        e->v20.z = 1.0f;
                    }
                    break;
                case 2:
                    if ((u32)(i - 3) < 3 && e->v20.z < 2.0f) {
                        e->v20.z = 1.0f;
                    }
                    break;
                case 3:
                    if ((i == 3 || i == 4 || i == 5 || i == 9) && e->v20.z < 2.0f) {
                        e->v20.z = 1.0f;
                    }
                    break;
                }
            }
            if (1.0f == e->v20.z) {
                switch (o->b2B) {
                case 1:
                    func_08865F8C(o->owner, 0x85, 0, func_08866284(o->owner), 0, &e->child->pos, 1, 0, 0);
                    e->v20.z++;
                    break;
                case 2:
                    func_08865F8C(o->owner, 0x86, 0, func_08866284(o->owner), 0, &e->child->pos, 1, 0, 0);
                    e->v20.z++;
                    break;
                case 3:
                    func_08865F8C(o->owner, 0x87, 0, func_08866284(o->owner), 0, &e->child->pos, 1, 0, 0);
                    e->v20.z++;
                    break;
                }
            }
        }
        break;
    case 2:
        v.z = 0.0f;
        s->b261 += -2.5f;
        v.x = s->b260;
        v.y = s->b261;
        vec_rot_y(&v, ANG(o->owner->w1F4));
        vec_add(&o->pos, &v, &o->pos);
        if (o->link != 0) {
            vec_copy(&o->pos, &o->link->pos);
        }
        if (o->pos.y <= o->owner->f2CC) {
            o->flags &= ~0x10;
            set_pm2(o);
            return;
        }
        break;
    case 3:
        s->b262 = 0;
        i = 0;
        do {
            if (s->p280[i] == 0) {
                s->b262++;
            } else {
                s->p280[i]->flags |= 4;
                switch (s->st[i]) {
                case 0:
                    if (--s->b26A[i] <= 0) {
                        s->st[i]++;
                    }
                    break;
                case 1:
                    s->b270[i] += -2.5f;
                    v.z = 0.0f;
                    v.x = s->b26D[i];
                    v.y = s->b270[i];
                    vec_rot_y(&v, ANG(o->owner->w1F4) + 6.2831855f * (120.0f * (f32)i / 360.0f));
                    vec_add(&s->p280[i]->pos, &v, &s->p280[i]->pos);
                    s->w274[i] += 0x2000;
                    if (s->p280[i]->pos.y <= o->owner->f2CC) {
                        if (s->b270[i] <= 0) {
                            s->b267[i]++;
                            s->st[i]++;
                            s->p280[i]->pos.y = o->owner->f2CC;
                        }
                    }
                    s->p280[i]->flags &= ~4;
                    break;
                case 2:
                    if (s->b267[i] < 2) {
                        s->b26D[i] = 1.25f + 0.1f * (10.0f * func_088526B4(D_089CC438));
                        s->b270[i] = 10.0f + 5.0f * func_088526B4(D_089CC438);
                        s->st[i] = 1;
                    } else {
                        s->st[i]++;
                    }
                    break;
                case 3:
                    s->b262++;
                    break;
                }
            }
        } while (++i < 3);
        if (s->b262 == 3) {
            o->flags &= ~0x10;
            set_pm3(o);
            return;
        }
        break;
    case 4:
        if (o->h38++ >= 0x32 || o->owner->b298 != 1) {
            func_09C557E8_game_sub(own);
            o->flags &= ~0x10;
            set_pm4(o);
            o->h38 = 0;
            return;
        }
        for (i = 0; i < s->count; i++, e++) {
            if (e->child == 0) {
                continue;
            }
            e->child->flags |= 4;
            if (++e->t < 0) {
                continue;
            }
            switch (i) {
            case 0:
                e->f8 = D_09CF6400_game_sub[e->t % 2];
                k1 = D_09CF6408_game_sub;
                k2 = D_09CF6440_game_sub;
                break;
            case 1:
                e->f8 = D_09CF6400_game_sub[e->t % 2];
                k1 = D_09CF6460_game_sub;
                k2 = D_09CF6488_game_sub;
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                if (e->t > D_09CF63F0_game_sub[i] && o->h38 < 0x23) {
                    e->t = 0;
                    b.x = 105.0f + 10.0f * func_088526F8(D_089CC438);
                    b.y = 15.0f + 10.0f * func_088526F8(D_089CC438);
                    b.z = 167.0f - 80.0f * func_088526B4(D_089CC438);
                    e->h6 = func_088900C4(D_08A631A0, 1);
                    e->h4 = (s32)(0.5f + 65536.0f * ((s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                    mtx_copy(&s->m, func_08865F68(o->owner, 0xE));
                    vec_xform(&s->m, &b, &b);
                    o->pos.x = s->m.r[3].x;
                    o->pos.y = s->m.r[3].y;
                    o->pos.z = s->m.r[3].z;
                    vec_add(&o->pos, &b, &e->child->pos);
                }
                e->f8 = 1.0f;
                e->h6 += e->h4;
                e->child->pos.y += 30.0f / D_09CF63F0_game_sub[i];
                k1 = D_09CF64A8_game_sub;
                k2 = D_09CF64D0_game_sub;
                break;
            case 6:
            case 7:
                if (e->t > D_09CF63F0_game_sub[i] && o->h38 < 0x1A) {
                    e->t = 2.0f * func_088526B4(D_089CC438) - 4.0f;
                    e->v20.z = 80.0f + 20.0f * func_088526B4(D_089CC438);
                    e->h6 = func_088900C4(D_08A631A0, 1);
                    vec_set(&b, 105.0f, 15.0f, 167.0f, 0.0f);
                    vec_xform(&s->m, &b, &b);
                    o->pos.x = s->m.r[3].x;
                    o->pos.y = s->m.r[3].y;
                    o->pos.z = s->m.r[3].z;
                    vec_add(&o->pos, &b, &e->child->pos);
                }
                e->f8 = 1.0f;
                z = e->v20.z;
                v.x = 0.0f;
                v.y = 0.0f;
                k1 = D_09CF64F0_game_sub;
                k2 = D_09CF6518_game_sub;
                v.z = z / D_09CF63F0_game_sub[i];
                vec_rot_y(&v, 0.5462881f);
                vec_xform(&s->m, &v, &v);
                vec_add(&e->child->pos, &v, &e->child->pos);
                break;
            }
            func_08852114(D_089CC438, k1, &e->v20, e->t);
            vec_scale(&e->v20, &e->v20, e->f8);
            func_088522CC(D_089CC438, k2, e->t, &e->col);
            if (i < 2) {
                vec_set(&b, 128.0f, 25.0f, 201.0f, 0.0f);
                mtx_copy(&s->m, func_08865F68(o->owner, 0xE));
                vec_xform(&s->m, &b, &b);
                {
                    Child *c = e->child;
                    c->pos.x = s->m.r[3].x;
                    c->pos.y = s->m.r[3].y;
                    c->pos.z = s->m.r[3].z;
                }
                vec_add(&e->child->pos, &b, &e->child->pos);
            }
            if (i == 6 || i == 7) {
                e->v20.z = z;
            }
            e->child->flags &= ~4;
        }
        break;
    case 5:
        if ((bool)!((o->flags & 2) != 0) == 0) {
            o->flags &= ~0x10;
            set_pm5(o);
            o->h38 = 0;
            return;
        }
        if (func_08865BAC(own) == 0) {
            return;
        }
        i = 0;
        if ((u8)func_09CACB38_game_sub(o) == 1) {
            if ((u8)func_09B28E50(own) == 1) {
                s->b273 = 1;
            } else {
                s->b273 = 0;
            }
            e = s->ent;
            for (k = 0; k < s->count; k++, e++) {
                if (e->child != 0) {
                    e->b1 = 0;
                }
            }
        } else {
            flag = 1;
            for (j = 0; j < s->count; j++, e++) {
                if (e->child == 0) {
                    if (i++ >= s->count) {
                        return;
                    }
                    continue;
                }
                if (e->t >= D_09CF6570_game_sub[j] || e->t < 0) {
                    e->b1 = 1;
                }
                if (e->b1 != 1) {
                    continue;
                }
                switch (j) {
                case 0:
                case 1:
                    e->t = D_09CF6568_game_sub[j];
                    break;
                case 2:
                    e->t = -1.0f * (10.0f + 10.0f * func_088526B4(D_089CC438));
                    break;
                case 3:
                    e->t = -1.0f * (5.0f + 5.0f * func_088526F8(D_089CC438));
                    break;
                }
                vec_set(&b, 0.0f, -25.0f, 80.0f, 0.0f);
                mtx_copy(&s->m, func_08865F68(o->owner, 0x1F));
                vec_xform(&s->m, &b, &b);
                o->pos.x = s->m.r[3].x;
                o->pos.y = s->m.r[3].y;
                o->pos.z = s->m.r[3].z;
                vec_add(&o->pos, &b, &e->child->pos);
                if (i++ >= s->count) {
                    return;
                }
            }
        }
        if (++o->h38 % 30 == 0) {
            if (s->b273 == 1 && !(flag & 0xFF)) {
                func_09ACB3E0(own, 0x25, D_089AA1C8[own->b1E8], func_08866284(own), 0, &o->pos, 1);
            }
            o->h38 = 0;
        }
        e = s->ent;
        for (j = 0; j < s->count; j++, e++) {
            if (e->child != 0) {
                e->child->flags |= 4;
            }
            if (e->b1 == 1) {
                continue;
            }
            if (e->child == 0) {
                continue;
            }
            if (++e->t < 0) {
                continue;
            }

            switch (j) {
            case 0:
            case 1:
                if (e->t > D_09CF6570_game_sub[j]) {
                    e->f8 = 1.0f + func_088526B4(D_089CC438);
                    e->h6 = func_088900C4(D_08A631A0, 1);
                    b.x = D_09CF6538_game_sub[s->b273] * func_088526F8(D_089CC438);
                    b.y = -25.0f + D_09CF6538_game_sub[s->b273] * func_088526F8(D_089CC438);
                    b.z = 80.0f + D_09CF6538_game_sub[s->b273] * func_088526F8(D_089CC438);
                    sc = D_09CF6530_game_sub[s->b273];
                    e->v20.z = 2.0f * sc + sc * func_088526B4(D_089CC438);
                }
                z = e->v20.z;
                k1 = D_09CF6730_game_sub[s->b273];
                k2 = D_09CF6738_game_sub[s->b273];
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = z / D_09CF6570_game_sub[j];
                break;
            case 2:
                if (e->t > D_09CF6570_game_sub[j]) {
                    e->f8 = 0.01f * (100.0f + 20.0f * func_088526B4(D_089CC438));
                    b.x = D_09CF6540_game_sub[s->b273][0] * func_088526F8(D_089CC438);
                    b.y = -25.0f + D_09CF6540_game_sub[s->b273][1] * func_088526F8(D_089CC438);
                    b.z = 80.0f + D_09CF6540_game_sub[s->b273][2] * func_088526F8(D_089CC438);
                    e->v20.z = 100.0f + 20.0f * func_088526B4(D_089CC438);
                }
                v.x = 0.0f;
                v.z = 0.0f;
                k1 = D_09CF6740_game_sub[s->b273];
                k2 = D_09CF6748_game_sub[s->b273];
                z = e->v20.z;
                v.y = -1.0f * z / D_09CF6570_game_sub[j];
                e->h6 += 0x1555;
                break;
            case 3:
                if (e->t > D_09CF6570_game_sub[j]) {
                    vec_set(&b, 0.0f, -25.0f, 80.0f, 0.0f);
                    sc = D_09CF6560_game_sub[s->b273];
                    e->v20.z = 4.0f * sc + sc * func_088526B4(D_089CC438);
                    e->h4 = 0;
                }
                k1 = D_09CF6750_game_sub[s->b273];
                k2 = D_09CF6758_game_sub[s->b273];
                z = e->v20.z;
                e->h4 -= 5;
                v.y = e->h4;
                v.x = 0.0f;
                v.z = z / D_09CF6570_game_sub[j];
                e->h2 = D_09CF6728_game_sub[func_088900C4(D_08A631A0, 1) % 2];
                break;
            }
            if (e->t > D_09CF6570_game_sub[j]) {
                mtx_copy(&s->m, func_08865F68(o->owner, 0x1F));
                vec_xform(&s->m, &b, &b);
                o->pos.x = s->m.r[3].x;
                o->pos.y = s->m.r[3].y;
                o->pos.z = s->m.r[3].z;
                vec_add(&o->pos, &b, &e->child->pos);
                switch (j) {
                case 0:
                case 1:
                    e->t = 0;
                    break;
                case 2:
                    e->t = -1.0f * (10.0f + 10.0f * func_088526B4(D_089CC438));
                    break;
                case 3:
                    e->t = -1.0f * (5.0f + 5.0f * func_088526B4(D_089CC438));
                    break;
                }
            }
            vec_xform(&s->m, &v, &v);
            vec_add(&e->child->pos, &v, &e->child->pos);
            func_08852114(D_089CC438, k1, &e->v20, e->t);
            vec_scale(&e->v20, &e->v20, e->f8);
            func_088522CC(D_089CC438, k2, e->t, &e->col);
            e->v20.z = z;
            e->child->flags &= ~4;
        }
        break;
    case 6:
        for (i = 0; i < s->count; i++, e++) {
            if (e->child != 0) {
                e->child->flags |= 4;
            }
        }
        if (o->h38 >= 0xE34) {
            o->flags &= ~0x10;
            set_pm6(o);
            o->h38 = 0;
            return;
        }
        if (o->h38 > 0x15) {
            p = s->ent;
            if ((s32)((own->w410 & 8) != 0) == 0) {
                break;
            }
            for (j = 0; j < s->count; j++, p++) {
                if (p->child == 0) {
                    continue;
                }
                if (++p->t > 0) {
                    if (o->h38 < 0xE10 && p->t > 15) {
                        p->t = -5;
                    }
                    p->f8 = 1.0f;
                    p->h6 += p->h4;
                    k1 = D_09CF6770_game_sub;
                    k2 = D_09CF6798_game_sub;
                    p->child->pos.y += 2.0f;
                    func_08852114(D_089CC438, k1, &p->v20, p->t);
                    vec_scale(&p->v20, &p->v20, p->f8);
                    func_088522CC(D_089CC438, k2, p->t, &p->col);
                    p->child->flags &= ~4;
                } else if (p->t <= 0) {
                    vec_set(&b, 105.0f, 15.0f, 167.0f, 0.0f);
                    vec_copy(&b, &n);
                    vec_normalize(&n);
                    vec_scale(&n, &n, -10.0f - 70.0f * func_088526B4(D_089CC438));
                    vec_add(&b, &n, &b);
                    b.x += 10.0f * func_088526F8(D_089CC438);
                    b.y += 10.0f * func_088526F8(D_089CC438);
                    b.z += 10.0f * func_088526F8(D_089CC438);
                    p->h6 = func_088900C4(D_08A631A0, 1);
                    p->h4 = (s32)(0.5f + 65536.0f * ((s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                    mtx_copy(&s->m, func_08865F68(o->owner, 0xE));
                    vec_xform(&s->m, &b, &b);
                    o->pos.x = s->m.r[3].x;
                    o->pos.y = s->m.r[3].y;
                    o->pos.z = s->m.r[3].z;
                    vec_add(&o->pos, &b, &p->child->pos);
                }
            }
        }
        o->h38++;
        break;
    }
    o->flags |= 0x10;
}
