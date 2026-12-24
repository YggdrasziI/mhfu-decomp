/* unit_09CA9170: 0x09CA9170-0x09CAA7C8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA9170_game_sub.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09CA9170_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object by its kind byte (+0x24, jump table, 0..6):
 * copies the owner matrix returned by func_08865F68 into the sub-record at
 * +0x60, then spawns child objects (func_09C336F0_game_sub /
 * func_09C56DF8_game_sub) placed from per-kind offsets transformed by that
 * matrix, with random angles, scales and ids per child record (0x30 bytes
 * each at +0xB0). If bit 1 of the flags (+0x48) is set, only the next step
 * &C::v7 is stored; otherwise the function ends with &C::v6 in the pointer
 * to member at +0x4C. Structure and member names are hypotheses read from
 * the code.
 *
 * Owns (.data) two pointer-to-member constants {0, 0x24, 0} = &C::v7 at
 * 0x09CF67B8 and {0, 0x20, 0} = &C::v6 at 0x09CF67C8 (12 bytes each, 16
 * with padding) and three jump tables: jtbl_09CFB170 (8 words, kind 4),
 * jtbl_09CFB190 (11 words + pad, kind 1), jtbl_09CFB1C0 (7 words + pad,
 * kind).
 * Speed setting. Matching notes: the random offsets of kind 1 / mode 2 go
 * through an inline taking the table entry by address and returning the
 * product, the `- 150.0f` outside (address of the record computed after the
 * conversion); vec_add takes its operands as (b, a, dst); the table value
 * used twice around a call in kind 5 is read twice in the source (a local
 * takes the wrong float register).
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
    char pad0[0x10];
    Vec pos;            /* 0x10 */
    u8 b20;             /* 0x20 */
} Child;

typedef struct Rec {
    s8 b0;              /* 0x00 */
    s8 b1;              /* 0x01 */
    char pad2[2];
    s16 h4;             /* 0x04 */
    s16 h6;             /* 0x06 */
    f32 f8;             /* 0x08 */
    char padC[4];
    Child *child;       /* 0x10 */
    char pad14[0x28 - 0x14];
    f32 f28;            /* 0x28 */
    char pad2C[4];
} Rec;

typedef struct Sub {
    Vec m[4];           /* 0x00 */
    f32 f40;            /* 0x40 */
    char pad44[0xC];
    Rec rec[11];        /* 0x50 */
    s8 b260;            /* 0x260 */
    s8 b261;            /* 0x261 */
    u8 b262;            /* 0x262 */
    u8 n;               /* 0x263 */
    u8 a264[3];         /* 0x264 */
    u8 a267[3];         /* 0x267 */
    u8 a26A[3];         /* 0x26A */
    u8 a26D[3];         /* 0x26D */
    u8 a270[3];         /* 0x270 */
    u8 b273;            /* 0x273 */
    s32 w274[3];        /* 0x274 */
    Child *c280[3];     /* 0x280 */
} Sub;

typedef struct Obj {
    char pad0[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    char pad3A[2];
    f32 f3C;            /* 0x3C */
    char pad40;
    u8 b41;             /* 0x41 */
    char pad42[2];
    Child *child;       /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Sub sub;            /* 0x60 */
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern Vec *D_09CF6380_game_sub;
extern Vec *D_09CF6384_game_sub;
extern f32 *D_09CF6388_game_sub;
extern Vec *D_09CF638C_game_sub;
extern s32 *D_09CF6290_game_sub;
extern s32 *D_09CF6294_game_sub;
extern s32 *D_09CF6298_game_sub;
extern s32 *D_09CF629C_game_sub;
extern f32 *D_09CF63E0_game_sub;
extern f32 *D_09CF63E4_game_sub;
extern f32 *D_09CF63E8_game_sub;
extern f32 *D_09CF63EC_game_sub;
extern s8 D_09CF63F8_game_sub[];
extern f32 D_09CF6400_game_sub[];
extern f32 D_09CF6530_game_sub[];
extern f32 D_09CF6538_game_sub[];
extern Vec D_09CF6540_game_sub[];
extern f32 D_09CF6560_game_sub[];
extern s8 D_09CF6568_game_sub[];
extern s8 D_09CF6760_game_sub[];
extern f32 D_09CF6768_game_sub[];

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern char *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Child *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Child *p, Obj *v);

static inline void mtx_copy(char *src, Vec *dst) {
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_add_to(Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline void vec_xform(Vec *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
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

static inline f32 rnd_scaled(f32 *r) { return (f32)(u32)(1.0f + 2.0f * *r) * func_088526B4(D_089CC438); }
static inline void set_pm7(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

static inline void set_pm6(Obj *o) {
    PMF pm = &C::v6;
    if (pm) {
        o->pmf = pm;
    }
}

void func_09CA9170_game_sub(Obj *o) {
    Vec vC0;
    Vec vB0;
    Vec v80[3];
    Vec v70;
    Sub *s;
    Rec *r;
    Vec *base;
    s32 *ids;
    f32 *scl;
    f32 *rng;
    u8 i;
    u8 j;
    Child *c;

    if (!((o->flags & 2) != 0) == 0) {
        set_pm7(o);
        return;
    }
    o->b29 = 0;
    o->b2A = 0;
    o->h38 = 0;
    s = &o->sub;
    r = o->sub.rec;
    mtx_copy(func_08865F68((UnkObj_A *)o->owner, 0xE), s->m);
    switch (o->kind) {
    case 0:
        s->n = 3;
        o->pos.x = s->m[3].x;
        o->pos.y = s->m[3].y;
        o->pos.z = s->m[3].z;
        s->f40 = o->f3C;
        for (i = 0; i < s->n; i++, r++) {
            r->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (r->child != 0) {
                r->child->b20 = i;
                func_09C56DF8_game_sub(r->child, o);
            }
        }
        break;
    case 1:
        switch (o->b2B) {
        case 0:
            s->n = 3;
            base = D_09CF6380_game_sub;
            ids = D_09CF6290_game_sub;
            scl = D_09CF63E0_game_sub;
            break;
        case 1:
            s->n = 9;
            base = D_09CF6384_game_sub;
            ids = D_09CF6294_game_sub;
            scl = D_09CF63E4_game_sub;
            break;
        case 2:
            s->n = 6;
            rng = D_09CF6388_game_sub;
            for (j = 0; j < 3; j++) {
                v80[j].x = rnd_scaled(&rng[0]) - 150.0f;
                v80[j].y = rnd_scaled(&rng[1]) - 150.0f;
                v80[j].z = rnd_scaled(&rng[2]) - 150.0f;
            }
            ids = D_09CF6298_game_sub;
            scl = D_09CF63E8_game_sub;
            base = v80;
            break;
        case 3:
            s->n = 0xB;
            base = D_09CF638C_game_sub;
            ids = D_09CF629C_game_sub;
            scl = D_09CF63EC_game_sub;
            break;
        }
        for (i = 0; i < s->n; i++, r++) {
            r->f28 = 0.0f;
            switch (i) {
            case 0:
            case 1:
            case 2: {
                f32 d = 25.0f * func_088526F8(D_089CC438);
                vB0.x = d + base[i].x;
                vB0.y = d + base[i].y;
                vB0.z = d + base[i].z;
                vec_rot_y(&vB0, 0.5462880730628967f);
                vec_xform(s->m, &vB0, &vB0);
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_xform(s->m, &vC0, &vC0);
                vec_add_to(&vC0, &vB0);
                o->pos.x = s->m[3].x;
                o->pos.y = s->m[3].y;
                o->pos.z = s->m[3].z;
                r->b0 = ids[i];
                r->h6 = func_088900C4(D_08A631A0, 1);
                r->h4 = (s32)(0.5f + 65536.0f * ((f32)(s16)(s32)(30.0f * func_088526F8(D_089CC438)) / 30.0f) / 360.0f) & 0xFFFF;
                r->f8 = scl[i];
                break;
            }
            case 3:
            case 4:
            case 5:
            case 9:
                vec_set(&vB0, base[i - 3].x, base[i - 3].y, base[i - 3].z, 0.0f);
                vec_rot_y(&vB0, 0.5462880730628967f);
                vec_xform(s->m, &vB0, &vB0);
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_xform(s->m, &vC0, &vC0);
                vec_add_to(&vC0, &vB0);
                o->pos.x = s->m[3].x;
                o->pos.y = s->m[3].y;
                o->pos.z = s->m[3].z;
                r->b0 = ids[i];
                r->f8 = scl[i - 3];
                r->b1 = -1;
                r->h6 = 0;
                r->h4 = 0;
                break;
            case 6:
            case 7:
            case 8:
            case 10:
                vec_set(&vB0, base[i - 6].x, base[i - 6].y, base[i - 6].z, 0.0f);
                vec_rot_y(&vB0, 0.5462880730628967f);
                vec_xform(s->m, &vB0, &vB0);
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_xform(s->m, &vC0, &vC0);
                vec_add_to(&vC0, &vB0);
                o->pos.x = s->m[3].x;
                o->pos.y = s->m[3].y;
                o->pos.z = s->m[3].z;
                r->b0 = ids[i];
                r->f8 = scl[i - 6];
                r->h6 = func_088900C4(D_08A631A0, 1);
                r->h4 = 0;
                r->b1 = 0;
                break;
            }
            r->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (r->child != 0) {
                r->child->b20 = i;
                func_09C56DF8_game_sub(r->child, o);
                vec_add(&vC0, &o->pos, &r->child->pos);
            }
        }
        break;
    case 2:
        o->pos.x = s->m[3].x;
        o->pos.y = s->m[3].y;
        o->pos.z = s->m[3].z;
        s->b260 = -5;
        s->b261 = 10;
        o->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
        if (o->child != 0) {
            o->b41 = 1;
            func_09C56DF8_game_sub(o->child, o);
        }
        break;
    case 3:
        s->b262 = 0;
        for (j = 0; j < 3; j++) {
            s->a26D[j] = 2;
            s->a270[j] = 20;
            s->a264[j] = 0;
            if (j == 0) {
                s->a26A[j] = 0;
            } else {
                s->a26A[j] = (s32)(10.0f * func_088526B4(D_089CC438));
            }
            s->a267[j] = 0;
            s->w274[j] = 0;
            s->c280[j] = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (s->c280[j] != 0) {
                s->c280[j]->b20 = j;
                func_09C56DF8_game_sub(s->c280[j], o);
                vec_set(&vC0, 35.71428680419922f, 5.714285850524902f, 68.57142639160156f, 0.0f);
                vec_xform(s->m, &vC0, &vC0);
                c = s->c280[j];
                c->pos.x = s->m[3].x;
                c->pos.y = s->m[3].y;
                c->pos.z = s->m[3].z;
                vec_add_to(&s->c280[j]->pos, &vC0);
            }
        }
        break;
    case 4:
        s->n = 8;
        for (j = 0; j < s->n; j++, r++) {
            r->b0 = D_09CF63F8_game_sub[j] - (s32)func_088900C4(D_08A631A0, 1) % 2;
            r->f8 = D_09CF6400_game_sub[0];
            r->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (r->child != 0) {
                r->child->b20 = j;
                func_09C56DF8_game_sub(r->child, o);
                switch (j) {
                case 0:
                case 1:
                    vec_set(&vC0, 128.0f, 25.0f, 201.0f, 0.0f);
                    break;
                case 2:
                case 3:
                case 4:
                case 5:
                    vC0.x = 105.0f + 10.0f * func_088526F8(D_089CC438);
                    vC0.y = 15.0f + 10.0f * func_088526F8(D_089CC438);
                    vC0.z = 167.0f - 80.0f * func_088526B4(D_089CC438);
                    r->h6 = func_088900C4(D_08A631A0, 1);
                    r->h4 = (s32)(0.5f + 65536.0f * ((f32)(s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                    break;
                case 6:
                case 7:
                    vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                    r->f28 = 80.0f + 20.0f * func_088526B4(D_089CC438);
                    r->h6 = func_088900C4(D_08A631A0, 1);
                    break;
                }
                vec_xform(s->m, &vC0, &vC0);
                o->pos.x = s->m[3].x;
                o->pos.y = s->m[3].y;
                o->pos.z = s->m[3].z;
                vec_add(&vC0, &o->pos, &r->child->pos);
            }
        }
        break;
    case 5:
        s->b273 = 0;
        s->n = 4;
        for (j = 0; j < s->n; j++, r++) {
            switch (j) {
            case 0:
            case 1:
                r->f8 = 1.0f + func_088526B4(D_089CC438);
                r->h6 = func_088900C4(D_08A631A0, 1);
                r->f28 = 2.0f * D_09CF6530_game_sub[s->b273] + D_09CF6530_game_sub[s->b273] * func_088526B4(D_089CC438);
                vC0.x = D_09CF6538_game_sub[s->b273] * func_088526F8(D_089CC438);
                vC0.y = -25.0f + D_09CF6538_game_sub[s->b273] * func_088526F8(D_089CC438);
                vC0.z = 80.0f + D_09CF6538_game_sub[s->b273] * func_088526F8(D_089CC438);
                r->b0 = D_09CF6568_game_sub[j];
                break;
            case 2:
                r->f8 = 0.01f * (100.0f + 20.0f * func_088526B4(D_089CC438));
                r->h6 = func_088900C4(D_08A631A0, 1);
                r->f28 = 100.0f + 20.0f * func_088526B4(D_089CC438);
                vC0.x = D_09CF6540_game_sub[s->b273].x * func_088526F8(D_089CC438);
                vC0.y = -25.0f + D_09CF6540_game_sub[s->b273].y * func_088526F8(D_089CC438);
                vC0.z = 80.0f + D_09CF6540_game_sub[s->b273].z * func_088526F8(D_089CC438);
                r->b0 = (s32)(-1.0f * (10.0f + 10.0f * func_088526B4(D_089CC438)));
                break;
            case 3:
                r->f8 = 1.0f;
                r->h6 = func_088900C4(D_08A631A0, 1);
                r->f28 = 4.0f * D_09CF6560_game_sub[s->b273] + D_09CF6560_game_sub[s->b273] * func_088526B4(D_089CC438);
                r->h4 = 0;
                vec_set(&vC0, 0.0f, -25.0f, 80.0f, 0.0f);
                r->b0 = (s32)(-1.0f * (5.0f + 5.0f * func_088526F8(D_089CC438)));
                break;
            }
            r->b1 = 0;
            r->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (r->child != 0) {
                r->child->b20 = j;
                func_09C56DF8_game_sub(r->child, o);
                mtx_copy(func_08865F68((UnkObj_A *)o->owner, 0x1F), s->m);
                vec_xform(s->m, &vC0, &vC0);
                o->pos.x = s->m[3].x;
                o->pos.y = s->m[3].y;
                o->pos.z = s->m[3].z;
                vec_add(&vC0, &o->pos, &r->child->pos);
            }
        }
        break;
    case 6:
        s->n = 4;
        for (j = 0; j < s->n; j++, r++) {
            r->b0 = D_09CF6760_game_sub[j] - (s32)func_088900C4(D_08A631A0, 1) % 2;
            r->f8 = D_09CF6768_game_sub[0];
            r->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (o->w20 & 0xFF000000) >> 24, 0);
            if (r->child != 0) {
                r->child->b20 = j;
                func_09C56DF8_game_sub(r->child, o);
                r->h6 = func_088900C4(D_08A631A0, 1);
                r->h4 = (s32)(0.5f + 65536.0f * ((f32)(s16)(s32)(15.0f * func_088526F8(D_089CC438)) / 15.0f) / 360.0f) & 0xFFFF;
                vec_set(&vC0, 105.0f, 15.0f, 167.0f, 0.0f);
                vec_copy(&v70, &vC0);
                vec_normalize(&v70);
                vec_scale(&v70, -10.0f - 70.0f * func_088526B4(D_089CC438));
                vec_add_to(&vC0, &v70);
                vC0.x += 10.0f * func_088526F8(D_089CC438);
                vC0.y += 10.0f * func_088526F8(D_089CC438);
                vC0.z += 10.0f * func_088526F8(D_089CC438);
                vec_xform(s->m, &vC0, &vC0);
                o->pos.x = s->m[3].x;
                o->pos.y = s->m[3].y;
                o->pos.z = s->m[3].z;
                vec_add(&vC0, &o->pos, &r->child->pos);
            }
        }
        break;
    }
    set_pm6(o);
}

}
