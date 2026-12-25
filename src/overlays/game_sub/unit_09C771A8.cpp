/* func_09C771A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x40
 * at +0x60) and per-kind tables for the particle count and key tracks; kind
 * 12 also spawns effects around its owner. Ends through the pointer to
 * member at +0x4C (C::v7). Structure and member names are hypotheses read
 * from the code.
 *
 * Owns four jump tables (.rodata, 18 words / 0x48 bytes each):
 * jtbl_09CFA1E8_game_sub (first kind switch), jtbl_09CFA1A0_game_sub (key
 * switch), jtbl_09CFA158_game_sub (track switch), jtbl_09CFA110_game_sub
 * (child switch); and five pointer-to-member constants {0, 0x24, 0} =
 * &C::v7 (.data, 12 bytes each, at 0x09CEBAF8, 0x09CEBB08, 0x09CEBB18,
 * 0x09CEBB28 and 0x09CEBB38).
 * Speed setting. Matching notes: one stop_N helper per pointer-to-member
 * store (constants in definition order, slots among the inline
 * temporaries); func_09AB37A8 takes &o->v220 (left in a1 by the copy);
 * the spawn flag is a u8 so that the constant 1 is not propagated from it.
 */
#include "unk_model.h"
#include "unk_village.h"
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_game.h"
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

typedef struct Child {
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Bits {
    u16 lo : 4;
    u16 hi : 12;
} Bits;

typedef struct Ent {
    Vec v00;            /* 0x00 */
    Vec v10;            /* 0x10 */
    Child *child;       /* 0x20 */
    f32 f24;            /* 0x24 */
    f32 f28;            /* 0x28 */
    f32 f2C;            /* 0x2C */
    union {
        s16 h30;        /* 0x30 */
        Bits b30;
    };
    s16 timer;          /* 0x32 */
    s16 state;          /* 0x34 */
    u16 h36;            /* 0x36 */
    u16 h38;            /* 0x38 */
    char pad3A[6];
} Ent;

typedef struct Bone {
    char pad0[0xD0];
    Mtx m;              /* 0xD0 */
} Bone;

typedef struct Owner {
    char pad0[0x190];
    char *p190;         /* 0x190 */
    char pad194[0x1D4 - 0x194];
    u8 b1D4;            /* 0x1D4 */
    char pad1D5[0x1E6 - 0x1D5];
    u16 h1E6;           /* 0x1E6 */
    u8 b1E8;            /* 0x1E8 */
    u8 b1E9;            /* 0x1E9 */
    char pad1EA[0x230 - 0x1EA];
    u8 b230;            /* 0x230 */
    char pad231[0x638 - 0x231];
    u32 f638;           /* 0x638 */
    char pad63C[0x7E3 - 0x63C];
    s8 b7E3;            /* 0x7E3 */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    char pad2B;
    char *p2C;          /* 0x2C */
    char *p30;          /* 0x30 */
    char pad34[4];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    char pad40[8];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[7];         /* 0x60 */
    Vec v220;           /* 0x220 */
    f32 f230;           /* 0x230 */
    u8 b234;            /* 0x234 */
    char pad235[3];
    u16 h238;           /* 0x238 */
    s16 h23A;           /* 0x23A */
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_xform_to(Vec *src, Vec *dst, Mtx *m) {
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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline bool is_flag2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline bool is_clear(Obj *o) {
    return !is_flag2(o);
}

static inline bool is_f20(Owner *p) {
    return (p->f638 & 0x20) != 0;
}

/* One helper per use: each owns its pointer-to-member constant, created in
 * definition order, and its stack slot is allocated with the inline
 * temporaries (in source order). */
#define DEFINE_STOP(n)                      static inline void stop_##n(Obj *o) {         o->flags &= ~0x10;                      {                                           PMF pm = &C::v7;                        if (pm) {                                   o->pmf = pm;                        }                                   }                                   }

DEFINE_STOP(0)
DEFINE_STOP(1)
DEFINE_STOP(2)
DEFINE_STOP(3)
DEFINE_STOP(4)

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern s8 D_089AA1C8[];
extern s16 D_09CEB830_game_sub[];
extern char *D_09CEB750_game_sub[];
extern s16 D_09CEB7C8_game_sub[];
extern u8 D_09CEB7E8_game_sub[];
extern Vec D_09CEB860_game_sub;
extern Vec D_09CEB8D0_game_sub;
extern char D_09CEB870_game_sub[];
extern char D_09CEB880_game_sub[];
extern char D_09CEB8A8_game_sub[];
extern char D_09CEB8E0_game_sub[];
extern char D_09CEB8F0_game_sub[];
extern char D_09CEB918_game_sub[];
extern char D_09CEB938_game_sub[];
extern char D_09CEB960_game_sub[];
extern char D_09CEB998_game_sub[];
extern char D_09CEB9B8_game_sub[];
extern char D_09CEB9E0_game_sub[];
extern char D_09CEBA18_game_sub[];
extern char D_09CEBA38_game_sub[];
extern char D_09CEBA60_game_sub[];
extern char D_09CEBA98_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(Owner *, Vec *, s16);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08866284(Owner *);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09CADE18_game_sub(s32, UnkObj_A_50 *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD4A8_game_sub(s32, UnkObj_A_50 *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09C1C108_game_sub(Unk09CFB898 *);
extern s32 func_09B57060(Owner *);
extern void func_09AB37A8(Unk09C121B0 *, Vec *);
extern void func_09C75620_game_sub(Owner *, u8, Vec *, f32);
extern void func_09C78DF8_game_sub(Obj *, Ent *);
extern void func_09C79090_game_sub(Obj *, Ent *);
extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void func_09C771A8_game_sub(Obj *o) {
    Vec tmp;
    Mtx *m;
    Owner *ow;
    Unk09A4F060_0 *g;
    Owner *pl;
    Ent *e;
    char *kk;
    s16 n;
    s16 i;
    s16 k;
    s16 j;
    u16 lim;
    u16 dur;
    u8 spawn;

    g = D_09A4F060->unk0;
    pl = o->owner;
    n = D_09CEB830_game_sub[o->kind];
    o->flags |= 0x10;
    e = o->ent;
    switch (o->kind) {
    case 0:
    case 11:
    case 16:
        lim = 0x23;
        break;
    case 1:
        lim = 0x19;
        dur = 0x12;
        break;
    case 10:
        stop_0(o);
        return;
    case 3:
        dur = lim = 0x1A;
        break;
    case 4:
        lim = 0x1E;
        if (o->h38 == 12) {
            func_09C75620_game_sub(o->owner, 5, &o->pos, o->f3C);
        }
        break;
    case 5:
        lim = 0x14;
        switch (o->b29) {
        case 0:
            if (o->h38 < 9) {
                break;
            }
            if (o->owner != 0 && is_clear(o) == 1 && o->owner->b1E9 == 0) {
                vec_copy(&o->pos, &o->v220);
                o->f230 = 2500.0f;
                o->b234 = o->owner->h1E6;
                o->h23A = 5;
                o->h238 = D_089CC438->unk6AF0E;
                func_09AB37A8(D_09C121B0, &o->v220);
            }
            o->b29++;
            if (g->unk3A0 == 3) {
                if (g->unk3A2 < 0x33) {
                    g->unk3A0 = 1;
                    g->unk3A2 = 2;
                }
            } else if (g->unk3A0 == 0) {
                g->unk3A0 = 1;
                g->unk3A2 = 2;
            }
            break;
        case 1:
        default:
            o->h23A = 5;
            break;
        }
        break;
    case 6:
    case 14:
    case 15:
        lim = 0x24;
        dur = 0x1A;
        break;
    case 8:
        lim = 0x58;
        break;
    case 9:
        dur = lim = 2;
        break;
    case 12:
        if (is_clear(o) == 0) {
            stop_1(o);
            return;
        }
        ow = o->owner;
        if (ow->b1D4 >= 2) {
            stop_2(o);
            return;
        }
        if (ow->b230 > 0x80) {
            spawn = 1;
            if ((s32)(ow->b7E3 != 0) == 0) {
                if (is_f20(pl) == 1) {
                    Vec pos;
                    Vec ang;
                    Vec rnd;
                    Vec scl;
                    Vec own;
                    Bone *b;

                    b = (Bone *)(ow->p190 + 0x1970);
                    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                    if (D_089CC438->unk1C % 8 == 0) {
                        func_08865F24(o->owner, &own, 0xB);
                        vec_xform_to(&D_09CEB860_game_sub, &pos, &b->m);
                        vec_add(&own, &pos, &pos);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, 0.043633234f, 0.0f);
                        func_09CAD4A8_game_sub(0x210D, (UnkObj_A_50 *)o->p2C, o->p30, 0x23, 0xC, &pos, &ang, &scl,
                                               D_09CEB870_game_sub, &rnd, D_09CEB880_game_sub, D_09CEB8A8_game_sub);
                    }
                    if ((D_089CC438->unk1C - 4) % 8 == 0) {
                        func_08865F24(o->owner, &own, 0xB);
                        vec_xform_to(&D_09CEB8D0_game_sub, &pos, &b->m);
                        vec_add(&own, &pos, &pos);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, -0.043633234f, 0.0f);
                        func_09CAD4A8_game_sub(0x210D, (UnkObj_A_50 *)o->p2C, o->p30, 0x23, 0xC, &pos, &ang, &scl,
                                               D_09CEB8E0_game_sub, &rnd, D_09CEB8F0_game_sub, D_09CEB918_game_sub);
                    }
                    if (D_089CC438->unk1C % 12 == 0) {
                        func_08865F24(o->owner, &pos, 0xB);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 51) / 360.0f) / 12.0f, 0.0f);
                        func_09CADE18_game_sub(0x110D, (UnkObj_A_50 *)o->p2C, o->p30, 0x4A, 0x18, &pos, &ang, &scl,
                                               D_09CEB938_game_sub, &rnd, D_09CEB960_game_sub, D_09CEB998_game_sub);
                    }
                } else if ((u8)func_09B57060(ow) == 0) {
                    switch (o->b29) {
                    case 0: {
                        Vec pos;
                        Vec ang;
                        Vec rnd;
                        Vec scl;

                        o->b29++;
                        o->h3A = 0;
                        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                        func_08865F24(o->owner, &pos, 0xB);
                        vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                        vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 51) / 360.0f) / 12.0f, 0.0f);
                        func_09CADE18_game_sub(0x110D, (UnkObj_A_50 *)o->p2C, o->p30, 0x4A, 0x18, &pos, &ang, &scl,
                                               D_09CEBA38_game_sub, &rnd, D_09CEBA60_game_sub, D_09CEBA98_game_sub);
                        {
                            Owner *w = o->owner;
                            func_09ACB3E0(w, 0x35, D_089AA1C8[w->b1E8], func_08866284(w), 0, &o->pos, 6);
                        }
                        break;
                    }
                    case 1:
                        if (++o->h3A == 12) {
                            Vec pos;
                            Vec ang;
                            Vec rnd;
                            Vec scl;

                            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
                            func_08865F24(o->owner, &pos, 0xB);
                            vec_set(&ang, 0.0f, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f);
                            vec_set(&rnd, 0.0f, 0.0f, 6.2831855f * (0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 51) / 360.0f) / 12.0f, 0.0f);
                            func_09CADE18_game_sub(0x110D, (UnkObj_A_50 *)o->p2C, o->p30, 0x4A, 0x18, &pos, &ang, &scl,
                                                   D_09CEB9B8_game_sub, &rnd, D_09CEB9E0_game_sub, D_09CEBA18_game_sub);
                            o->h3A = 0;
                        }
                        break;
                    }
                    spawn = 0;
                    o->flags &= ~0x10;
                } else if (func_09B57060(ow) != 0) {
                    if (o->b29 == 1) {
                        Owner *w = o->owner;
                        func_09ACB3E0(w, 0x34, D_089AA1C8[w->b1E8], func_08866284(w), 0, &o->pos, 6);
                    }
                    o->b29 = 0;
                }
            } else {
                o->flags &= ~0x10;
            }
            dur = lim = 0x1A;
            m = func_08865F68(o->owner, 0xB);
            vec_set(&tmp, 0.0f, 30.0f, 8.5f, 0.0f);
            vec_xform(m, &tmp, &tmp);
            vec_add(&m->r[3], &tmp, &o->pos);
            if (spawn && o->h38 % 25 == 0) {
                Owner *w = o->owner;
                func_09ACB3E0(w, 0x33, D_089AA1C8[w->b1E8], func_08866284(w), 0, &o->pos, 1);
            }
        } else {
            o->flags &= ~0x10;
        }
        break;
    case 13:
        dur = lim = 4;
        break;
    case 17:
        lim = 0x1E;
        break;
    }
    if (o->kind == 14 || o->kind == 15) {
        if (func_09C1C108_game_sub(D_09CFB898_game_sub) != 0 && func_09C1C108_game_sub(D_09CFB898_game_sub) != 2) {
            stop_3(o);
            return;
        }
    }
    o->h38++;
    if (o->kind != 3 && o->kind != 10 && o->kind != 12 && o->h38 > lim) {
        stop_4(o);
        return;
    }
    for (i = 0; i < n; i++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        switch (o->kind) {
        case 0:
        case 11:
        case 16:
            switch (e->state) {
            case 0:
            case 1:
            case 2:
                k = 0;
                dur = 0x1B;
                break;
            case 3:
                k = 2;
                dur = 8;
                break;
            case 4:
                k = 4;
                dur = 9;
                break;
            case 0xFF:
                e++;
                continue;
            }
            break;
        case 1:
            k = 0x12;
            break;
        case 3:
        case 6:
        case 12:
        case 14:
        case 15:
            k = 0x19;
            break;
        case 4:
        case 17:
            switch (e->state) {
            case 0:
                k = 6;
                dur = 8;
                break;
            case 1:
                k = 8;
                dur = 6;
                break;
            case 2:
                k = 0xA;
                dur = 0xB;
                break;
            case 3:
                k = 0xC;
                dur = 0x15;
                break;
            }
            break;
        case 5:
            switch (e->state) {
            case 0:
                k = 0xE;
                dur = 0x14;
                break;
            case 1:
            default:
                k = 0x10;
                dur = 0xE;
                break;
            }
            break;
        case 8:
            if ((e->state & 2) == 0) {
                k = 0x14;
                dur = 0x50;
            } else {
                k = 0x16;
                dur = 0x3C;
            }
            break;
        case 9:
            k = 0x18;
            break;
        case 10:
            k = 0x1A;
            dur = 0x1E;
            break;
        case 13:
            k = 0x1C;
            break;
        }
        if (e->state != 0xFF) {
            if (++e->timer <= 0) {
                e++;
                continue;
            }
        }
        if (e->state != 0xFF && e->timer > dur) {
            if (o->kind == 3 || o->kind == 12) {
                func_09C78DF8_game_sub(o, e);
            } else if (o->kind == 10) {
                func_09C79090_game_sub(o, e);
            }
            e++;
            continue;
        }
        switch (o->kind) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 13:
        case 16:
        case 17:
            kk = D_09CEB750_game_sub[k];
            k++;
            func_08852114(D_089CC438, kk, &e->v00, (f32)e->timer);
            break;
        }
        if (o->kind != 9 && e->state != 0xFF) {
            kk = D_09CEB750_game_sub[k];
            k++;
            func_08852618(D_089CC438, kk, &e->f24, (f32)e->timer);
        }
        if ((o->kind == 0 || o->kind == 11 || o->kind == 16) && (u32)e->state < 3) {
            for (j = 0; D_09CEB7C8_game_sub[j] != -1; j++) {
                if (e->timer == D_09CEB7C8_game_sub[j]) {
                    e->h30++;
                    break;
                }
            }
        } else if (o->kind == 1) {
            for (j = 0; D_09CEB7E8_game_sub[j] != -1; j++) {
                if (e->timer == D_09CEB7E8_game_sub[j]) {
                    e->h30++;
                    break;
                }
            }
            if (e->h30 >= 0x10) {
                e++;
                continue;
            }
        } else if (o->kind == 3 || o->kind == 6 || o->kind == 12 || o->kind == 14 || o->kind == 15) {
            {
                s16 x = e->h30 & 0xF;
                x++;
                x &= 0xF;
                e->h30 &= ~0xF;
                e->h30 |= x;
            }
        }
        if (e->child != 0) {
            switch (o->kind) {
            case 0:
            case 11:
            case 16:
                vec_copy(&o->pos, &e->child->pos);
                if (e->state < 3) {
                    tmp.x = e->v10.x;
                    tmp.y = e->v10.y;
                    tmp.z = 10.0f + e->v10.z;
                } else if (e->state == 3) {
                    tmp.x = 0.0f;
                    tmp.y = 0.0f;
                    tmp.z = 20.0f;
                } else {
                    tmp.x = 0.0f;
                    tmp.y = 0.0f;
                    tmp.z = 0.0f;
                }
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
                e->child->pos.x += tmp.x;
                e->child->pos.y += tmp.y;
                e->child->pos.z += tmp.z;
                break;
            case 1:
                vec_copy(&o->pos, &e->child->pos);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &e->v10, &tmp);
                e->child->pos.x += tmp.x;
                e->child->pos.y += tmp.y;
                e->child->pos.z += tmp.z;
                break;
            case 3:
            case 6:
            case 14:
                e->child->pos.x = o->pos.x + e->v10.x;
                e->child->pos.y = o->pos.y + e->v10.y;
                e->child->pos.z = o->pos.z + e->v10.z;
                break;
            case 15:
                func_08865F24(o->owner, &o->pos, 2);
                e->child->pos.x = o->pos.x + e->v10.x;
                e->child->pos.y = o->pos.y + e->v10.y - 25.0f;
                e->child->pos.z = 15.0f + (o->pos.z + e->v10.z);
                break;
            case 4:
            case 17:
                if (e->state == 2) {
                    e->v10.y -= 5.0f;
                }
            case 5:
                vec_copy(&e->v10, &e->child->pos);
                tmp.x = 0.0f;
                tmp.y = 0.0f;
                tmp.z = 10.0f + (15.0f - 5.0f * (f32)i);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
                e->child->pos.x += tmp.x;
                e->child->pos.y += tmp.y;
                e->child->pos.z += tmp.z;
                break;
            case 8:
                e->v10.y = e->v10.y + e->f2C;
                { s32 d = e->h38; e->h36 += d; }
                vec_xform((Mtx *)D_089CBBE4->unkC80, &e->v10, &tmp);
                e->child->pos.x = o->pos.x + tmp.x;
                e->child->pos.y = o->pos.y + tmp.y;
                e->child->pos.z = o->pos.z + tmp.z;
                break;
            case 9:
            case 13:
                tmp.x = 0.0f;
                tmp.y = 0.0f;
                tmp.z = (f32)(i * 5 + 25);
                vec_xform((Mtx *)D_089CBBE4->unkC80, &tmp, &tmp);
                e->child->pos.x = o->pos.x + tmp.x;
                e->child->pos.y = o->pos.y + tmp.y;
                e->child->pos.z = o->pos.z + tmp.z;
                break;
            case 10:
                e->v10.y = e->v10.y + 2.0f * o->f3C;
                { s32 d = e->h38; e->h36 += d; }
                e->child->pos.x = e->v10.x;
                e->child->pos.y = e->v10.y;
                e->child->pos.z = e->v10.z;
                break;
            case 12:
                e->f24 = e->f24 * (f32)(u32)o->owner->b230;
                vec_add(&e->v10, &o->pos, &e->child->pos);
                if (is_f20(pl) == 1) {
                    if (o->b2A == 0) {
                        o->b2A++;
                        {
                            Owner *w = o->owner;
                            func_09ACB3E0(w, 0x34, D_089AA1C8[w->b1E8], func_08866284(w), 0, &o->pos, 6);
                        }
                    }
                    e->f28 = 2.4f;
                } else {
                    if (o->b2A == 1) {
                        o->b2A = 0;
                    }
                    e->f28 = 1.0f;
                }
                break;
            }
            e->child->flags &= ~4;
        }
        e++;
    }
}
}
