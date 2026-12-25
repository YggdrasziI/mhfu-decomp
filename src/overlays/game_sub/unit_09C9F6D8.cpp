/* unit_09C9F6D8: 0x09C9F6D8-0x09CA52B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): func_09C9F6D8_game_sub to func_09CA4EC0_game_sub in
 * one unit: func_09CA4EC0_game_sub matches only with the VFPU sqrt and atan2
 * functions (func_09CA2570_game_sub, func_09CA2598_game_sub) static in the
 * same file. Each function's types live in a namespace of its own and its
 * pragmas are scoped with push/pop.
 */
#include "unk_draw.h"
#include "unk_files.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef float f32;

extern "C" {
static f32 func_09CA2570_game_sub(f32);
static f32 func_09CA2598_game_sub(f32, f32);
}

/* ---- func_09C9F6D8_game_sub ---- */
#pragma push
/* unit_09C9F6D8: 0x09C9F6D8-0x09CA2570, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9F6D8_game_sub.
 */

/* func_09C9F6D8_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of an effect object with a set of particles (stride 0x60
 * at +0x60) and per-kind tables for the particle count, key track starts and
 * durations. Field and helper names are hypotheses read from the code.
 *
 * Owns three jump tables (.rodata: 0x09CFAE50, 7 words + pad; 0x09CFAE70,
 * 46 words; 0x09CFAF28, 43 words + pad) and eight pointer-to-member
 * constants {0, 0x24, 0} = &C::v7 (.data, 12 bytes each, 16-byte stride from
 * 0x09CF5ED8 to 0x09CF5F48).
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

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    u32 w;
    B4 c;
} Col;

class Owner {
public:
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual s32 vf58();
    virtual s32 vf5C();
    virtual s32 vf60();

    char pad4[0x1E8 - 0x4];
    u8 b1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;
    char pad1F8[0x204 - 0x1F8];
    f32 f204;
    char pad208[0x220 - 0x208];
    f32 f220;
    char pad224[0x2CC - 0x224];
    f32 f2CC;
    char pad2D0[0x324 - 0x2D0];
    u16 h324;
    char pad326[0x638 - 0x326];
    u32 w638;
};

typedef struct Child {
    char pad0[4];
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Ent {
    u8 b0;              /* 0x00 */
    u8 b1;              /* 0x01 */
    s16 h2;             /* 0x02 */
    u16 h4;             /* 0x04 */
    u16 h6;             /* 0x06 */
    u16 h8;             /* 0x08 */
    u16 hA;             /* 0x0A */
    s16 hC;             /* 0x0C */
    u16 hE;             /* 0x0E */
    u8 b10;             /* 0x10 */
    u8 b11;             /* 0x11 */
    char pad12[2];
    f32 f14;            /* 0x14 */
    f32 f18;            /* 0x18 */
    f32 f1C;            /* 0x1C */
    Col col;            /* 0x20 */
    char pad24[0xC];
    Vec pos;            /* 0x30 */
    Vec v40;            /* 0x40 */
    Child *child;       /* 0x50 */
    char pad54[0xC];
} Ent;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    Vec pos;            /* 0x10 */
    u32 w20;            /* 0x20 */
    u8 kind;            /* 0x24 */
    char pad25[0x29 - 0x25];
    u8 state;           /* 0x29 */
    u8 b2A;             /* 0x2A */
    u8 b2B;             /* 0x2B */
    char pad2C[0x38 - 0x2C];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    f32 f3C;            /* 0x3C */
    u8 b40;             /* 0x40 */
    char pad41[0x48 - 0x41];
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[8];
    Ent ent[10];        /* 0x60 */
    char pad420[0x40];
    u8 b460;            /* 0x460 */
    char pad461[3];
    u16 h464;           /* 0x464 */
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

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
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
#define RAD2U16(r) ((s32)(0.5f + 65536.0f * (r) / 6.2831855f) & 0xFFFF)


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

static inline void set_pm7(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pmf = pm;
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0;
extern s8 D_089AA1C8[];
extern Unk09D19760 *D_09D19760_game_sub;
extern char *D_09CF5750_game_sub[];
extern char *D_09CF5978_game_sub[];
extern s16 D_09CF5BA8_game_sub[];
extern s16 D_09CF5C68_game_sub[];
extern s16 D_09CF5CC8_game_sub[];
extern s16 *D_09CF5DE0_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852200(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(Unk089CC438 *arg0, char *k, s32 t, Col *out);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern f32 func_088526F8(Unk089CC438 *);
extern u8 func_08865BAC(Owner *);
extern void func_08865F24(Owner *, Vec *, s16);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08866284(Owner *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(Owner *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B63C58(Unk09C18FD0 *, Owner *, Vec *, s32);
extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_09C9BC10_game_sub(Vec *a, Vec *b, s32 c, f32 f, s32 d);
extern void func_09C9BD10_game_sub(Vec *pos, s32 a, s32 b, f32 f, u8 c);
extern void func_09CA5310_game_sub(Obj *, Ent *);
extern void func_09CA53C0_game_sub(Obj *, Ent *);
extern s32 func_09CA5608_game_sub(Obj *);
extern void func_09CA5660_game_sub(Obj *);
extern void func_09CA56C0_game_sub(Obj *, Ent *);
extern void func_09CA58C8_game_sub(Obj *, Ent *);
extern void func_09CA5DA0_game_sub(Obj *, Ent *);
extern void func_09CA5EE8_game_sub(Obj *, Ent *);
extern void func_09CA6018_game_sub(Obj *);
extern void func_09CA60A8_game_sub(Obj *, Ent *);
extern void func_09CA6690_game_sub(Obj *, Ent *);
extern void func_09CA6708_game_sub(Obj *);
extern s32 func_09CA6768_game_sub(Obj *);
extern void func_09CA67C8_game_sub(Obj *, Vec *);
extern s32 func_09CA6828_game_sub(Obj *);
extern void func_09CA6868_game_sub(Obj *, Ent *, f32);

void func_09C9F6D8_game_sub(Obj *o) {
    f32 alpha;
    Col col;
    Vec p;
    Vec v;
    Vec d;
    Vec save;
    Owner *pl;
    Ent *e;
    Mtx *m;
    s16 *durs;
    s16 n;
    s16 j;
    s16 ka;
    s16 kb;
    s16 lim;
    s32 h;
    f32 t;
    u32 a;

    pl = o->owner;
    n = D_09CF5BA8_game_sub[o->kind];
    ka = D_09CF5C68_game_sub[o->kind];
    e = o->ent;
    kb = D_09CF5CC8_game_sub[o->kind];
    durs = D_09CF5DE0_game_sub[o->kind];
    for (j = 0; j < n; j++, e++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
    }

    /* flag and ang are scoped to this block to get the original spill slot order */
    {
        u16 ang;
        u8 flag;
        switch (o->kind) {
        case 3:
            flag = 0;
            switch (o->state) {
            case 0:
                if (o->b2B != 0xFF) {
                    if (!(u8)func_09CA6828_game_sub(o)) {
                        o->b2B = 0xFF;
                    } else {
                        m = func_08865F68(o->owner, 0x25);
                        o->pos.x = m->r[3].x;
                        o->pos.y = m->r[3].y;
                        o->pos.z = m->r[3].z;
                    }
                }
                lim = 10;
                if (o->h38 >= 10) {
                    flag = 1;
                    lim = 200;
                    o->state++;
                }
                break;
            case 1:
                if (o->b2B != 0xFF) {
                    if (!(u8)func_09CA6828_game_sub(o)) {
                        o->b2B = 0xFF;
                    } else {
                        m = func_08865F68(o->owner, 0x25);
                        o->pos.x = m->r[3].x;
                        o->pos.y = m->r[3].y;
                        o->pos.z = m->r[3].z;
                    }
                }
                lim = 200;
                if (o->h38 >= 210) {
                    flag = 1;
                    o->state++;
                    lim = 30;
                    o->b2B = 0xFF;
                }
                break;
            case 2:
            default:
                ka++;
                kb++;
                lim = 30;
                break;
            }
            if (!(o->h38 & 3)) {
                v.z = 1.0f;
                v.x = 0.0f;
                v.y = 0.0f;
                vec_rot_x(&v, ANG(e->h4));
                vec_rot_y(&v, ANG(e->h6));
                p.x = e->pos.x + 1000.0f * v.x * o->f3C;
                p.y = e->pos.y + 1000.0f * v.y * o->f3C;
                p.z = e->pos.z + 1000.0f * v.z * o->f3C;
                func_09C9BC10_game_sub(&p, &v, 4, o->f3C, o->b460);
            }
            break;
        case 4:
            lim = 0x1A;
            break;
        case 7:
        case 0xD:
            if (!(u8)func_09CA6828_game_sub(o)) {
                o->flags &= ~0x10;
                set_pm0(o);
                return;
            }
            break;
        case 8:
            if (o->h38 == 5) {
                func_09C9BD10_game_sub(&o->pos, (u16)o->h3A, 9, o->f3C, o->b460);
            }
            break;
        case 0xC:
            if (!(u8)func_09CA6828_game_sub(o)) {
                o->flags &= ~0x10;
                set_pm1(o);
                return;
            }
            if (func_08865BAC(o->owner) == 0) {
                return;
            }
            func_08865F24(o->owner, &save, 2);
            ang = o->owner->w1F4;
            switch (o->state) {
            case 0:
                if (++o->b2A == 7) {
                    vec_copy(&save, &o->pos);
                    o->pos.y = o->owner->f2CC;
                    o->h464 = o->owner->w1F4;
                    if (o->pos.y < o->owner->f204 - 1000.0f || !(u8)pl->vf60()) {
                        o->b40 = 1;
                    } else {
                        func_09B63C58(D_09C18FD0, o->owner, &o->pos, 3);
                        a = (o->w20 & 0xFF000000) >> 24;
                        func_09ACB3E0(pl, 0x40, D_089AA1C8[pl->b1E8], func_08866284(o->owner), (u8)a, &o->pos, 3);
                    }
                }
                if ((u8)func_09CA5608_game_sub(o) == 1) {
                    o->state++;
                    o->b2A = 0;
                    o->b40 = 0;
                    o->h3A = (pl->w638 & 0x20) != 0;
                    return;
                }
                break;
            case 1:
                if (!(u8)pl->vf58()) {
                    return;
                }
                switch (o->owner->h324) {
                case 0x408:
                case 0x416:
                case 0x417:
                case 0x41A:
                case 0x429:
                case 0x42C:
                case 0x42D:
                    return;
                }
                if (++o->b2A < 0) {
                    return;
                }
                o->f3C = o->owner->f220;
                o->state = 0;
                o->b2A = 0;
                func_09CA5660_game_sub(o);
                if (func_08865BAC(o->owner) == 1) {
                    func_09ACB3E0(pl, 0x3F, D_089AA1C8[pl->b1E8], func_08866284(o->owner),
                                  (u8)((o->w20 & 0xFF000000) >> 24), &save, 3);
                }
                return;
            }
            break;
        case 0xF:
        case 0x11:
        case 0x13:
        case 0x2C:
        case 0x2D:
            if ((u8)func_09CA5608_game_sub(o) == 1) {
                o->flags &= ~0x10;
                set_pm2(o);
                return;
            }
            break;
        case 0x18:
            if (!(u8)func_09CA6828_game_sub(o)) {
                o->flags &= ~0x10;
                set_pm3(o);
                return;
            }
            func_08865F24(o->owner, &o->pos, 4);
            o->pos.y -= 100.0f;
            break;
        case 0x19:
            if (!(u8)func_09CA6828_game_sub(o)) {
                o->flags &= ~0x10;
                set_pm4(o);
                return;
            }
            if (o->owner->h324 != 0x3F5 && o->owner->h324 != 0x413) {
                o->flags &= ~0x10;
                set_pm5(o);
                return;
            }
            func_09CA6018_game_sub(o);
            break;
        case 0x1D:
            if (!(u8)func_09CA6828_game_sub(o)) {
                o->flags &= ~0x10;
                set_pm6(o);
                return;
            }
            if (func_08865BAC(o->owner) == 0) {
                return;
            }
            func_08865F24(o->owner, &save, 2);
            ang = o->owner->w1F4;
            switch (o->state) {
            case 0:
            top:
                if (!(u8)pl->vf5C()) {
                    return;
                }
                switch (o->owner->h324) {
                case 0x408:
                case 0x416:
                case 0x417:
                case 0x41A:
                case 0x429:
                case 0x42C:
                case 0x42D:
                    return;
                }
                if (!(u8)pl->vf60()) {
                    break;
                }
                o->state++;
                func_09CA6708_game_sub(o);
                vec_copy(&save, &o->pos);
                o->h464 = o->owner->w1F4;
            case 1:
                if ((u8)func_09CA6768_game_sub(o) != 1) {
                    break;
                }
                o->f3C = o->owner->f220;
                o->state = 0;
                o->b2A = 0;
                o->h3A = 0;
                goto top;
            }
            break;
        case 0x23:
            lim = 4;
            break;
        case 0x26:
            m = func_08865F68(o->owner, 0x33);
            v.y = -91.6f;
            v.x = 0.0f;
            v.z = 132.8f;
            vec_xform(m, &v);
            p.x = m->r[3].x;
            p.y = m->r[3].y;
            p.z = m->r[3].z;
            vec_add(&v, &p, &o->pos);
            break;
        case 0x28:
            if (!(u8)func_09CA6828_game_sub(o)) {
                o->flags &= ~0x10;
                set_pm7(o);
                return;
            }
            func_09CA67C8_game_sub(o, &o->pos);
            break;
        case 0x2A:
            if (o->h38 == 5) {
                func_09C9BD10_game_sub(&o->pos, (u16)o->h3A, 0x2B, o->f3C, o->b460);
            }
            break;
        }

        e = o->ent;
        for (s16 i = 0; i < n; i++, e++) {
            switch (o->kind) {
            case 3:
                if (flag) {
                    e->h2 = 0;
                }
                if (o->b2B != 0xFF) {
                    e->h6 = RAD2U16(func_09CA2598_game_sub(m->r[2].x, m->r[2].z));
                    e->h4 = RAD2U16(-func_09CA2598_game_sub(m->r[2].y, func_09CA2570_game_sub(m->r[2].x * m->r[2].x + m->r[2].z * m->r[2].z)));
                }
                vec_copy(&o->pos, &e->pos);
                e->h2++;
                switch (o->state) {
                case 1:
                    goto upd;
                case 0:
                case 2:
                    if (e->h2 <= 0) {
                        continue;
                    }
                    if (e->h2 > lim) {
                        goto upd;
                    }
                    ka = D_09CF5C68_game_sub[o->kind];
                    kb = D_09CF5CC8_game_sub[o->kind];
                    if (o->state == 2) {
                        ka++;
                        kb++;
                    }
                    goto keys;
                }
                break;
            case 12:
            case 29:
                if (e->b0 == 0xFF) {
                    continue;
                }
                ka = e->b0 + D_09CF5C68_game_sub[o->kind];
                kb = e->b0 + D_09CF5CC8_game_sub[o->kind];
                break;
            case 15:
            case 17:
            case 19:
            case 44:
            case 45:
                if (e->b0 == 0xFF) {
                    continue;
                }
                ka = e->b0 + D_09CF5C68_game_sub[o->kind];
                kb = e->b0 + D_09CF5CC8_game_sub[o->kind];
                break;
            case 10:
            case 14:
            case 16:
            case 18:
            case 20:
            case 21:
            case 22:
            case 24:
            case 25:
            case 26:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
                ka = e->b0 + D_09CF5C68_game_sub[o->kind];
                kb = e->b0 + D_09CF5CC8_game_sub[o->kind];
                break;
            case 23:
                ka = e->b0 + D_09CF5C68_game_sub[o->kind];
                kb = e->b1 + D_09CF5CC8_game_sub[o->kind];
                break;
            case 7:
                ka = e->b0 + D_09CF5C68_game_sub[o->kind] + o->b2A * 3;
                kb = e->b0 + D_09CF5CC8_game_sub[o->kind] + o->b2A * 3;
                break;
            case 13:
                ka = e->b0 + D_09CF5C68_game_sub[o->kind] + o->b2A * 3;
                kb = e->b0 + D_09CF5CC8_game_sub[o->kind] + o->b2A * 3;
                break;
            default:
                if (durs == 0) {
                    ka = D_09CF5C68_game_sub[o->kind];
                    kb = D_09CF5CC8_game_sub[o->kind];
                }
                break;
            }
            if (durs != 0) {
                lim = durs[e->b0];
            }
            if (++e->h2 > lim) {
                switch (o->kind) {
                case 9:
                    switch (e->b0) {
                    case 2:
                        if (o->h38 < 0x24) {
                            e->h2 = -1;
                            vec_copy(&o->pos, &e->pos);
                            func_09CA6868_game_sub(o, e, 300.0f);
                        }
                        break;
                    }
                    break;
                case 0xC:
                    func_09CA5310_game_sub(o, e);
                    if (e->b0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->b0];
                    }
                    break;
                case 0xF:
                case 0x11:
                case 0x2C:
                case 0x2D:
                    func_09CA56C0_game_sub(o, e);
                    if (e->b0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->b0];
                    }
                    break;
                case 0x13:
                    func_09CA5DA0_game_sub(o, e);
                    if (e->b0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->b0];
                    }
                    break;
                case 0x19:
                    e->h2 = 1;
                    break;
                case 0x1D:
                    func_09CA6690_game_sub(o, e);
                    if (e->b0 == 0xFF) {
                        continue;
                    }
                    if (durs != 0) {
                        lim = durs[e->b0];
                    }
                    break;
                case 0x21:
                    switch (e->b0) {
                    case 2:
                        if (o->h38 < 0x34) {
                            e->h2 = 1;
                            e->h8 = func_088900C4(D_08A631A0, 1);
                            e->pos.x = o->pos.x + 400.0f * func_088526F8(D_089CC438);
                            e->pos.z = o->pos.z + 400.0f * func_088526F8(D_089CC438);
                        }
                        break;
                    }
                    break;
                case 0x2B:
                    switch (e->b0) {
                    case 2:
                        if (o->h38 < 0x24) {
                            e->h2 = 2;
                            vec_copy(&o->pos, &e->pos);
                            func_09CA6868_game_sub(o, e, 300.0f);
                        }
                        break;
                    }
                    break;
                }
            }
            if (e->h2 <= 0 || e->h2 > lim) {
                if (e->b10) {
                    kb++;
                    ka++;
                } else {
                    ka += 2;
                }
                continue;
            }
            if (e->h2 == 1) {
                switch (o->kind) {
                case 7:
                    m = func_08865F68(o->owner, 0x12);
                    v.x = 0.0f;
                    v.y = -70.0f;
                    v.z = 42.0f;
                    vec_xform(m, &v);
                    p.x = m->r[3].x;
                    p.y = m->r[3].y;
                    p.z = m->r[3].z;
                    e->pos.x = p.x + v.x;
                    e->pos.y = p.y + v.y;
                    e->pos.z = p.z + v.z;
                    vec_copy(&m->r[1], &d);
                    d.x = -d.x;
                    d.y = -d.y;
                    d.z = -d.z;
                    e->h6 = RAD2U16(func_09CA2598_game_sub(d.x, d.z));
                    e->h4 = RAD2U16(-func_09CA2598_game_sub(d.y, func_09CA2570_game_sub(d.x * d.x + d.z * d.z)));
                    e->h4 += 0xF000;
                    break;
                case 0xC:
                    func_09CA53C0_game_sub(o, e);
                    break;
                case 0xD:
                    switch (o->owner->b1E8) {
                    case 0x3B:
                        m = func_08865F68(o->owner, 0x29);
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 30.0f;
                        break;
                    case 0x44:
                        m = func_08865F68(o->owner, 0xB);
                        v.x = 0.0f;
                        v.y = -10.0f;
                        v.z = 20.0f;
                        break;
                    default:
                        m = func_08865F68(o->owner, 0x27);
                        v.x = 0.0f;
                        v.y = 0.0f;
                        v.z = 100.0f;
                        break;
                    }
                    vec_xform(m, &v);
                    p.x = m->r[3].x;
                    p.y = m->r[3].y;
                    p.z = m->r[3].z;
                    vec_add(&v, &p, &e->pos);
                    vec_copy(&m->r[2], &d);
                    e->h6 = RAD2U16(func_09CA2598_game_sub(d.x, d.z));
                    e->h4 = RAD2U16(-func_09CA2598_game_sub(d.y, func_09CA2570_game_sub(d.x * d.x + d.z * d.z)));
                    e->h4 += 0xF000;
                    break;
                case 0xF:
                case 0x11:
                case 0x2C:
                case 0x2D:
                    func_09CA58C8_game_sub(o, e);
                    break;
                case 0x13:
                    func_09CA5EE8_game_sub(o, e);
                    break;
                case 0x1D:
                    func_09CA60A8_game_sub(o, e);
                    break;
                case 0x22:
                    m = func_08865F68(o->owner, 0xE);
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 0.0f;
                    vec_xform(m, &v);
                    p.x = m->r[3].x;
                    p.y = m->r[3].y;
                    p.z = m->r[3].z;
                    vec_add(&v, &p, &e->pos);
                    break;
                }
            }
        keys:
            switch (o->kind) {
            case 0x19:
                t = (f32)((o->h38 & 3) + 1);
                break;
            default:
                t = (f32)e->h2;
                break;
            }
            if (e->b11) {
                char *k = D_09CF5750_game_sub[ka];
                ka++;
                func_08852200(D_089CC438, k, &e->v40, t);
            } else {
                char *k = D_09CF5750_game_sub[ka];
                ka++;
                func_08852114(D_089CC438, k, &e->v40, t);
            }
            h = e->h2;
            switch (e->b10) {
            case 0: {
                char *k = D_09CF5750_game_sub[ka];
                ka++;
                func_08852618(D_089CC438, k, &alpha, (f32)h);
                e->col.w = ((u8)(u32)(255.0f * alpha) << 24) | 0xFFFFFF;
                break;
            }
            case 1: {
                char *k = D_09CF5978_game_sub[kb];
                kb++;
                func_088522CC(D_089CC438, k, h, &e->col);
                break;
            }
            case 2: {
                char *k = D_09CF5978_game_sub[kb];
                kb++;
                func_088522CC(D_089CC438, k, h, &e->col);
                func_09C34320_game_sub(D_09D19760_game_sub, &col);
                e->col.c.b0 = col.c.b0;
                e->col.c.b1 = col.c.b1;
                e->col.c.b2 = col.c.b2;
                break;
            }
            }
        upd:
            switch (o->kind) {
            case 1:
                switch (e->b0) {
                case 4:
                    e->pos.y += 6.0f;
                    break;
                }
                break;
            case 4:
                e->pos.x += 15.0f * o->pos.x;
                e->pos.y += 15.0f * o->pos.y;
                e->pos.z += 15.0f * o->pos.z;
                break;
            case 5:
            case 6:
            case 41:
                switch (e->b0) {
                case 0:
                    break;
                case 1:
                default:
                    e->f18 += -2.5f;
                    e->pos.y += e->f18;
                    break;
                }
                break;
            case 7:
            case 13:
                if (e->b0 != 0) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_x(&v, ANG(e->h4));
                    vec_rot_y(&v, ANG(e->h6));
                    vec_add(&v, &e->pos, &e->pos);
                }
                break;
            case 8:
            case 42:
                switch (e->b0) {
                case 2:
                    switch (o->kind) {
                    case 8:
                        e->f18 += -1.0f;
                        break;
                    case 42:
                        e->f18 += -2.0f;
                        break;
                    }
                    e->pos.y += e->f18;
                    break;
                }
                break;
            case 9:
            case 43:
                switch (e->b0) {
                case 0:
                    switch (o->kind) {
                    case 43:
                        e->f18 += -1.4f;
                        e->pos.y += e->f18;
                        break;
                    }
                    break;
                case 1:
                    switch (o->kind) {
                    case 9:
                        e->f18 += -1.0f;
                        break;
                    case 43:
                        e->f18 += -2.0f;
                        break;
                    }
                    e->pos.y += e->f18;
                    break;
                }
                break;
            case 10:
            case 18:
                switch (e->b0) {
                case 2:
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_x(&v, ANG(o->h464));
                    vec_rot_y(&v, ANG(e->h6));
                    e->pos.x += v.x;
                    e->pos.y += v.y;
                    e->pos.z += v.z;
                    break;
                }
                break;
            case 12:
                switch (e->b0) {
                case 0:
                    vec_copy(&save, &e->pos);
                    e->h6 = ang;
                    break;
                case 1:
                    if (o->b40 != 0) {
                        continue;
                    }
                    break;
                case 2:
                default:
                    if (o->b40 != 0) {
                        continue;
                    }
                    e->f18 *= 0.9f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->h6));
                    e->pos.x += v.x;
                    e->pos.y += 10.0f * o->f3C;
                    e->pos.z += v.z;
                    break;
                }
                break;
            case 14:
                switch (e->b0) {
                case 2:
                case 3:
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->h6));
                    e->pos.x += v.x;
                    e->pos.z += v.z;
                    break;
                }
                break;
            case 15:
            case 17:
            case 44:
            case 45:
                switch (e->b0) {
                case 3:
                    e->f18 += -2.0f;
                    e->pos.y += e->f18;
                    break;
                case 4:
                case 5:
                    e->f1C += -8.0f;
                    v.x = 0.0f;
                    v.y = e->f1C;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(o->h3A + (e->b1 << 14)));
                    e->pos.x += v.x;
                    e->pos.y += v.y;
                    e->pos.z += v.z;
                    break;
                case 6:
                case 7:
                    e->f18 *= 0.95f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->h6));
                    e->pos.x += v.x;
                    e->pos.y += 8.0f * o->f3C;
                    e->pos.z += v.z;
                    break;
                }
                break;
            case 16:
                if (e->b0 != 0) {
                    e->f18 *= 0.9f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->h6));
                    e->pos.x += v.x;
                    e->pos.y += 10.0f * o->f3C;
                    e->pos.z += v.z;
                }
                break;
            case 19:
                if (e->b0 != 0) {
                    e->f18 *= 0.95f;
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->h6));
                    e->pos.x += v.x;
                    e->pos.y += 3.0f * e->f14;
                    e->pos.z += v.z;
                }
                break;
            case 20:
            case 21:
                e->pos.y += 5.0f * e->f14;
                break;
            case 22:
                e->f18 += -2.0f;
                e->pos.y += e->f18;
                break;
            case 24:
                vec_copy(&o->pos, &e->pos);
                break;
            case 25:
                vec_copy(&o->pos, &e->pos);
                e->h6 = o->h3A;
                e->f14 += 0.01f * (1.0f - e->f14);
                if (e->f14 > 1.0f) {
                    e->f14 = 1.0f;
                }
                break;
            case 27:
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = -7.5f;
                vec_rot_x(&v, ANG(o->h464));
                vec_rot_y(&v, ANG(o->h3A));
                e->pos.x += v.x;
                e->pos.y += v.y;
                e->pos.z += v.z;
                break;
            case 28:
                if (e->h2 < 11) {
                    v.x = 0.0f;
                    v.y = 0.0f;
                    v.z = 25.0f * e->f14;
                    vec_rot_x(&v, ANG(o->h464));
                    vec_rot_y(&v, ANG(o->h3A));
                    e->pos.x += v.x;
                    e->pos.y += v.y;
                    e->pos.z += v.z;
                } else {
                    e->hE = 0;
                }
                break;
            case 29:
                switch (e->b0) {
                case 0:
                    vec_copy(&save, &e->pos);
                    break;
                case 1:
                    vec_copy(&save, &e->pos);
                    e->h6 = ang;
                    break;
                case 2:
                case 3:
                default:
                    e->pos.y += e->f18;
                    break;
                }
                break;
            case 30:
                switch (e->b0) {
                case 0:
                case 1:
                case 2:
                case 3:
                    if (e->b0 < 2) {
                        e->f1C -= 3.0f;
                    } else {
                        e->f1C -= 1.5f;
                    }
                    e->f18 *= 0.95f;
                    d.x = 0.0f;
                    d.y = e->f1C;
                    d.z = e->f18;
                    vec_rot_y(&d, ANG(o->h3A + e->hC));
                    e->pos.x += d.x;
                    e->pos.y += d.y;
                    e->pos.z += d.z;
                    break;
                case 4:
                case 5:
                case 6:
                    e->pos.y = 100.0f + o->pos.y;
                    break;
                }
                break;
            case 31:
                e->f18 -= 2.0f;
                e->pos.y += e->f18;
                break;
            case 32:
                switch (e->b0) {
                case 2:
                    v.x = 0.0f;
                    v.y = 3.0f - 2.5f * (f32)e->h2;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->b1 << 14));
                    e->pos.x += v.x;
                    e->pos.y += v.y;
                    e->pos.z += v.z;
                }
                break;
            case 33:
                switch (e->b0) {
                case 0:
                    v.x = 0.0f;
                    v.y = 12.0f - (f32)e->h2;
                    v.z = e->f18;
                    vec_rot_y(&v, ANG(e->b1 << 14));
                    e->pos.x += v.x;
                    e->pos.y += v.y;
                    e->pos.z += v.z;
                }
                break;
            case 34:
                if (o->b2B == 0) {
                    e->f18 -= 4.0f;
                } else {
                    e->f18 -= 6.0f;
                }
                e->pos.y += e->f18;
                if (e->pos.y < o->pos.y) {
                    e->h2 = lim;
                    func_09ACB3E0(pl, 0x32, D_089AA1C8[pl->b1E8], func_08866284(o->owner),
                                  (u8)((o->w20 & 0xFF000000) >> 24), &e->pos, 3);
                    continue;
                }
                break;
            case 39:
                e->pos.y += 15.0f * o->f3C;
                break;
            case 38:
            case 40:
                vec_copy(&o->pos, &e->pos);
                break;
            case 0:
            case 2:
            case 3:
            case 11:
            case 23:
            case 26:
            case 35:
            case 36:
            case 37:
                break;
            }
            { s32 dd = e->hA; e->h4 += dd; }
            { s32 dd = e->hC; e->h6 += dd; }
            { s32 dd = e->hE; e->h8 += dd; }
            if (e->child != 0) {
                vec_copy(&e->pos, &e->child->pos);
                e->child->flags &= ~4;
            }
        }
    }
}
}
#undef ANG
#undef RAD2U16
#pragma pop

/* ---- func_09CA2570_game_sub ---- */
#pragma push
/* unit_09CA2570: func_09CA2570_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

typedef float f32;

extern "C" {
static f32 func_09CA2570_game_sub(f32 x) {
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
}
#pragma pop

/* ---- func_09CA2598_game_sub ---- */
#pragma push
/* unit_09CA2598: 0x09CA2598-0x09CA2708, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2598_game_sub.
 */

/* func_09CA2598_game_sub (game_sub.ovl, ULES01213)
 *
 * atan2(y, x) on the VFPU (same asm block as the atan2 helper of
 * unit_09C42CA0, here as a function of its own).
 */

typedef float f32;

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

extern "C" {
static f32 func_09CA2598_game_sub(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}
}
#undef VPFXS_ABS
#undef VPFXS_TWO
#undef VPFXS_NEG_Y
#undef VPFXT_ABS
#undef VPFXT_HALF
#undef VPFXD_SAT_Y
#undef VFIM_S010_M1
#pragma pop

/* ---- func_09CA2708_game_sub ---- */
#pragma push
namespace u_2708 {
extern "C" {
/* unit_09CA2708: 0x09CA2708-0x09CA2770, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2708_game_sub.
 */

/* func_09CA2708_game_sub: by the state byte at 0x24 (0 or 11), calls
 * func_09CA2770_game_sub or func_09CA27F0_game_sub on the object, then
 * func_09C56F68_game_sub(obj).
 */

extern void func_09CA2770_game_sub(Unk09D19760_19030_0 *);
extern void func_09CA27F0_game_sub(Unk09D19760_19030_0 *);
extern void func_09C56F68_game_sub(Unk09D19760_19030_0 *);

void func_09CA2708_game_sub(Unk09D19760_19030_0 *obj)
{
    switch (obj->unk24) {
    case 0:
    case 11:
        func_09CA2770_game_sub(obj);
        break;
    default:
        func_09CA27F0_game_sub(obj);
        break;
    }
    func_09C56F68_game_sub(obj);
}

}

} /* namespace u_2708 */
#pragma pop

/* ---- func_09CA2770_game_sub ---- */
#pragma push
namespace u_2770 {
extern "C" {
/* unit_09CA2770: 0x09CA2770-0x09CA27F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2770_game_sub.
 */

/* func_09CA2770_game_sub: walks the 0x80-byte records at 0x60 of p, as many
 * as the halfword of D_09CF5BA8_game_sub indexed by the byte at 0x24, and
 * passes each non-zero word at 0x14 of a record to func_09C33870_game_sub. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CF5BA8_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, s32, s32);

void func_09CA2770_game_sub(Unk09D19760_19030_0 *p)
{
    char *e;
    s32 i;
    s32 n;

    e = (char *)p + 0x60;
    n = D_09CF5BA8_game_sub[p->unk24];
    for (i = 0; i < n; i++, e += 0x80) {
        if (*(s32 *)(e + 0x14) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)(e + 0x14), 1);
        }
    }
}

}

} /* namespace u_2770 */
#pragma pop

/* ---- func_09CA27F0_game_sub ---- */
#pragma push
namespace u_27F0 {
extern "C" {
/* unit_09CA27F0: 0x09CA27F0-0x09CA2870, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA27F0_game_sub.
 */

/* func_09CA27F0_game_sub: walks the 0x60-byte records at 0x60 of p, as many
 * as the halfword of D_09CF5BA8_game_sub indexed by the byte at 0x24, and
 * passes each non-zero word at 0x50 of a record to func_09C33870_game_sub. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CF5BA8_game_sub[];
extern void func_09C33870_game_sub(Unk09D19760 *, s32, s32);

void func_09CA27F0_game_sub(Unk09D19760_19030_0 *p)
{
    char *e;
    s32 i;
    s32 n;

    e = (char *)p + 0x60;
    n = D_09CF5BA8_game_sub[p->unk24];
    for (i = 0; i < n; i++, e += 0x60) {
        if (*(s32 *)(e + 0x50) != 0) {
            func_09C33870_game_sub(D_09D19760_game_sub, *(s32 *)(e + 0x50), 1);
        }
    }
}

}

} /* namespace u_27F0 */
#pragma pop

/* ---- func_09CA2870_game_sub ---- */
#pragma push
namespace u_2870 {
extern "C" {
/* unit_09CA2870: 0x09CA2870-0x09CA3938, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2870_game_sub.
 */

/* func_09CA2870_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of an effect: the 0x80-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives scale,
 * angle and colour; kinds 0 and 11 aim the part at the origin (VFPU sqrt,
 * atan2, normalize and rotations). Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the pitch/yaw helpers wrap the
 * sqrt/atan2 inlines one level deeper (their temporaries sit below the
 * rotation temporaries); the matrix order goes through the `order` local;
 * the alpha factor is a u16 local (doubled 0x4F000000 compare) computed from
 * an f32 copy of h0; `mode` is set before the float24 value; both `% 15`
 * values are computed before the two GE stores.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Part {
    s16 h0;
    s16 h2;
    s16 h4;
    u16 h6;
    u16 h8;
    u16 hA;
    char padC[4];
    f32 s;
    char pad14[4];
    Col col;
    char pad1C[0x14];
    Vec v;
    char pad40[0x20];
    Vec pos;
    char pad70[0x10];
} Part;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[0x3B];
    Part parts[8];
    u8 b460;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09A4F0D0 *D_09A4F0D0;

extern s32 func_088DE060(Unk09A4F0D0 *, u8);
extern f32 func_09CA5D20_game_sub(Obj *);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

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

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}


/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TOU16(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

static inline u16 pitch(Vec *d) {
    return TOU16(atan2_vfpu(d->y, sqrt_vfpu(d->x * d->x + d->z * d->z)));
}

static inline u16 yaw(Vec *v) {
    return TOU16(atan2_vfpu(-v->z, v->x));
}

#define AIM(org, pos, rot) { \
    Vec d; \
    Vec v; \
    d.x = (org)->x - (pos)->x; \
    d.y = (org)->y - (pos)->y; \
    d.z = (org)->z - (pos)->z; \
    (rot)->x = ANG((u32)pitch(&d)); \
    v.x = (pos)->x - (org)->x; \
    v.y = 0.0f; \
    v.z = (pos)->z - (org)->z; \
    v.w = 0.0f; \
    vec_normalize(&v); \
    (rot)->y = ANG(yaw(&v) + 0x4000); \
}

#define FB16 fb = (f32)(p->h2 & 0xF) / 16.0f

void func_09CA2870_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Vec org;
    Part *p;
    u16 k;
    s16 mode;
    s32 order;
    Unk09D19760 *g;
    f32 s;
    s8 idx;
    char *tex;
    UnkObj_A_70 *pal;

    p = &o->parts[a1->idx];
    k = 1;
    idx = func_088DE060(D_09A4F0D0, o->b460);
    g = D_09D19760_game_sub;
    tex = (char *)&g->unk194A0[(u8)idx];
    pal = &g->unk19A20[(u8)idx];
    s = func_09CA5D20_game_sub(o);
    scale.x = s * (p->v.x * p->s);
    scale.y = s * (p->v.y * p->s);
    scale.z = s * (p->v.z * p->s);
    switch (o->kind) {
    case 0:
        rot.z = ANG((u32)p->hA);
        order = 3;
        func_08861E9C(&scale, &rot, &a1->pos, order, &m);
        {
            f32 h = p->h0;
            u16 al = p->col.c.b3 * (1.0f - 0.5f * (h / 8.0f));
            col.w = p->col.w;
            col.c.b3 = al;
        }
        if (p->h4 < 0) {
            k = 2;
            switch (p->h0) {
            case 0:
                org.z = 0.0f;
                org.y = 0.0f;
                org.x = 0.0f;
                AIM(&org, &p->pos, &rot);
                rot_x(&m, rot.x);
                rot_y(&m, rot.y);
                mode = 2;
                FB16;
                GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
                break;
            default:
                mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
                fb2 = 0.25f * (f32)((p->h2 % 15) & 3);
                fb = 0.25f * (f32)((p->h2 % 15) >> 2);
                GE_PUT((*(u32 *)&fb2 >> 8) | 0x4A000000);
                GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
                mode = 0;
                break;
            }
        } else {
            mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
            mode = 1;
        }
        break;
    case 11:
        rot.z = ANG((u32)p->hA);
        order = 3;
        func_08861E9C(&scale, &rot, &a1->pos, order, &m);
        org.z = 0.0f;
        org.y = 0.0f;
        org.x = 0.0f;
        col.w = p->col.w;
        AIM(&org, &p->pos, &rot);
        switch (p->h0) {
        case 0:
            rot_x(&m, rot.x);
            rot_y(&m, rot.y);
            mode = 4;
            FB16;
            GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
            k = 2;
            break;
        default:
            rot_x(&m, rot.x + ANG((u32)p->h6));
            rot_y(&m, rot.y + ANG((u32)p->h8));
            mode = 9;
            break;
        }
        break;
    }
    GE_PUT(0xE7000001);
    func_08861D7C((UnkObj_A_50 *)tex, pal, &m, mode, k, col);
    GE_PUT(0xE7000000);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}

}

} /* namespace u_2870 */
#undef VPFXS_ABS
#undef VPFXS_TWO
#undef VPFXS_NEG_Y
#undef VPFXT_ABS
#undef VPFXT_HALF
#undef VPFXD_SAT_Y
#undef VFIM_S010_M1
#undef ANG
#undef TOU16
#undef GE_PUT
#undef AIM
#undef FB16
#pragma pop

/* ---- func_09CA3938_game_sub ---- */
#pragma push
namespace u_3938 {
extern "C" {
/* unit_09CA3938: 0x09CA3938-0x09CA4D90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA3938_game_sub.
 */

/* func_09CA3938_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the 0x60-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives a
 * scale vector, three angles, a colour and a sub-kind; a per-kind table
 * (D_09CF5D28_game_sub) gives the draw mode, whose bit 0x8000 selects the
 * model through func_088DE060. A switch on the kind byte at +0x24 (jump
 * table) sets the rotation order, the matrix selector, the colour and GE
 * float24 values; the matrix is built with func_08861E9C, optionally
 * multiplied by a 3x3 matrix of D_089CBBE4, and the model is drawn with
 * func_08861D7C. Field names are hypotheses read from the code.
 * Owns two jump tables: jtbl_09CFAFD8_game_sub (inner switch of kinds
 * 15/17/44/45, 9 words, 0x24 bytes; the original has a zero padding word
 * after it at 0x09CFAFFC) and jtbl_09CFB000_game_sub (switch on the kind,
 * 46 words, 0xB8 bytes).
 * Optimized for speed. Matching notes: case groups sharing one body (`case 1:
 * case 2:`, `case 2: case 3: default:`) where the original threads a
 * `beql` with a literal copy of the body's first instruction; `case 0:
 * default:` for the first-listed default of kind 1 (keeps the compare
 * constants from being reused as `andi` copies); default listed first where
 * its block follows the compares; GE value pairs computed from the field
 * read twice (one load, CSE'd) before both stores; `(s32)((u32)b >> 2)` for
 * `srl`; `(h & 0xFF)` for a signed int-to-float conversion; declaration
 * order of the register locals (order, matsel, k first) and statement order
 * of the prologue searched.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Ent {
    u8 sub;
    u8 b1;
    s16 h2;
    u16 rx;
    u16 ry;
    u16 rz;
    char padA[0xA];
    f32 s;
    char pad18[8];
    Col col;
    char pad24[0x1C];
    f32 vx, vy, vz;
    char pad4C[0x14];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[5];
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    char pad3A[0x26];
    Ent ent[10];
    char pad420[0x40];
    u8 b460;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u16 *D_09CF5D28_game_sub[];
extern s16 D_09CF4E18_game_sub[];
extern s16 D_09CF5128_game_sub[];

extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern s32 func_088DE060(Unk09A4F0D0 *, u8);

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_F(cmd, f) \
    *D_089CC000 = (*(u32 *)&(f) >> 8) | (cmd); \
    D_089CC000 += 1

void func_09CA3938_game_sub(Obj *arg0, Obj2 *arg1) {
    u16 order;
    u8 matsel;
    u16 k;
    Col col;
    Col col2;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Ent *e;
    UnkObj_A_50 *mdl;
    char *tex;
    s16 mode;
    u16 flags;
    s8 r;
    f32 a;
    u16 *tbl;

    e = &arg0->ent[arg1->idx];
    matsel = 1;
    k = matsel;
    tbl = D_09CF5D28_game_sub[arg0->kind];
    flags = tbl[e->sub];
    mode = flags & ~0x8000;
    if (flags & 0x8000) {
        r = func_088DE060(D_09A4F0D0, arg0->b460);
        if (r == -1) {
            return;
        }
        mdl = &D_09D19760_game_sub->unk194A0[(u8)r];
        tex = (char *)&D_09D19760_game_sub->unk19A20[(u8)r];
    } else {
        mdl = &D_09D19760_game_sub->unk19040[0];
        tex = (char *)&D_09D19760_game_sub->unk19460[0];
    }
    col.w = e->col.w;
    switch (arg0->kind) {
    case 0:
    case 11:
        break;
    case 1:
        switch (e->sub) {
        case 0:
        default:
            k = 2;
            order = 3;
            break;
        case 1:
            k = 2;
            order = 0;
            break;
        case 2:
            k = 2;
            order = 6;
            matsel = 0;
            fb = (e->h2 & 0x7F) / 128.0f;
            GE_F(0x4B000000, fb);
            break;
        case 3:
            order = 3;
            k = 2;
            fb2 = 0.25f * ((e->h2 >> 1) & 3);
            fb = 0.25f * (e->h2 >> 3);
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
            break;
        case 4:
            order = 3;
            break;
        }
        break;
    case 2:
        k = 2;
        switch (e->sub) {
        default:
            order = 6;
            matsel = 0;
            break;
        case 1:
        case 2:
            order = 3;
            break;
        }
        break;
    case 3:
        k = 2;
        order = 7;
        fb = (arg0->h38 & 0x1F) / 32.0f;
        matsel = 0;
        GE_F(0x4B000000, fb);
        break;
    case 4:
        k = 2;
        order = 3;
        break;
    case 5:
    case 6:
    case 41:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            break;
        case 1:
        default:
            order = 3;
            break;
        }
        break;
    case 7:
    case 13:
        order = 3;
        if (arg0->b2A == 0) {
            k = 2;
        }
        break;
    case 8:
    case 42:
        switch (e->sub) {
        case 0:
            matsel = 0;
            order = 7;
            break;
        default:
            order = 3;
            break;
        }
        break;
    case 9:
        order = 3;
        switch (e->sub) {
        case 1:
        case 2:
            k = 2;
            break;
        }
        break;
    case 10:
    case 18:
        switch (e->sub) {
        case 0:
        case 2:
            matsel = 0;
            order = 7;
            k = 2;
            break;
        }
        break;
    case 12:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        switch (e->sub) {
        case 0:
            k = 2;
            matsel = 0;
            order = 7;
            break;
        case 1:
            matsel = 0;
            order = 7;
            col.w = col2.w;
            col.c.b3 = (u32)(a * e->col.c.b3);
            break;
        case 2:
        default:
            col.w = col2.w;
            order = 3;
            col.c.b3 = (u32)(a * e->col.c.b3);
            break;
        }
        break;
    case 14:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        matsel = 2;
        switch (e->sub) {
        case 0:
            order = 3;
            break;
        case 1:
            order = 0;
            fb2 = 0.125f * (e->b1 & 3);
            GE_F(0x4A000000, fb2);
            break;
        case 2:
        case 3:
        default:
            order = 3;
            break;
        }
        break;
    case 15:
    case 17:
    case 44:
    case 45:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        fb2 = 0.0f;
        switch (e->sub) {
        case 0:
            matsel = 2;
            order = 3;
            break;
        case 1:
            matsel = 0;
            order = 2;
            break;
        case 2:
            fb2 = 0.125f * (e->b1 & 3);
            matsel = 2;
            order = 0;
            break;
        case 3:
            fb2 = 0.125f * (e->b1 & 3);
            matsel = 0;
            order = 6;
            break;
        case 4:
        case 5:
            matsel = 0;
            order = 6;
            break;
        case 6:
        case 7:
            order = 3;
            break;
        case 8:
        default:
            matsel = 0;
            order = 7;
            break;
        }
        GE_F(0x4A000000, fb2);
        break;
    case 16:
        func_09C34320_game_sub(D_09D19760_game_sub, &col2);
        a = col2.c.b3 / 255.0f;
        col.w = col2.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        switch (e->sub) {
        case 0:
            matsel = 0;
            order = 2;
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        }
        break;
    case 19:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            func_09C34320_game_sub(D_09D19760_game_sub, &col2);
            a = col2.c.b3 / 255.0f;
            col.w = col2.w;
            col.c.b3 = (u32)(a * e->col.c.b3);
            break;
        case 1:
        case 2:
            if (e->b1 != 0) {
                fb2 = 0.5f;
                fb = 0.75f;
                GE_F(0x4A000000, fb2);
                GE_F(0x4B000000, fb);
            }
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 20:
    case 21:
        if (e->b1 != 0) {
            fb2 = 0.5f;
            fb = 0.75f;
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
        }
        matsel = 1;
        order = 3;
        break;
    case 22:
        matsel = 1;
        order = 3;
        break;
    case 23:
        matsel = 0;
        order = 2;
        break;
    case 24:
        order = 2;
        matsel = 0;
        k = order;
        break;
    case 25:
        if (arg0->h38 < 10) {
            a = arg0->h38 / 10.0f;
        } else {
            a = 1.0f;
        }
        col.w = e->col.w;
        col.c.b3 = (u32)(a * e->col.c.b3);
        switch (e->sub) {
        case 0:
            matsel = 0;
            order = 7;
            fb2 = 1.0f - (arg0->h38 & 0xFF) / 256.0f;
            GE_F(0x4A000000, fb2);
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 26:
        switch (e->sub) {
        case 0:
            matsel = 1;
            order = 3;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 7;
            break;
        default:
            return;
        }
        k = 2;
        break;
    case 27:
        matsel = 1;
        order = 3;
        k = 2;
        break;
    case 28:
        matsel = 1;
        order = 3;
        if (e->col.c.b3 != 0xFF) {
            fb2 = 0.75f;
            GE_F(0x4A000000, fb2);
        }
        break;
    case 29:
        switch (e->sub) {
        case 0:
        case 1:
            matsel = 0;
            order = 7;
            k = 2;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
        default:
            matsel = 0;
            order = 4;
            k = 2;
            fb = e->sub / (f32)D_09CF4E18_game_sub[e->sub];
            GE_F(0x4B000000, fb);
            break;
        }
        break;
    case 30:
        order = 3;
        k = 2;
        if (e->sub >= 4) {
            fb2 = 0.25f * (e->b1 & 3);
            fb = 0.25f * (s32)((u32)e->b1 >> 2);
            GE_F(0x4A000000, fb2);
            GE_F(0x4B000000, fb);
        }
        break;
    case 31:
        matsel = 1;
        order = 3;
        break;
    case 32:
        switch (e->sub) {
        case 0:
            order = 2;
            matsel = 0;
            if (e->h2 > 0) {
                fb = 0.125f * (e->h2 - 1) / (D_09CF5128_game_sub[e->sub] - 1);
                GE_F(0x4B000000, fb);
            }
            break;
        case 1:
            order = 2;
            matsel = 0;
            break;
        case 2:
            order = 3;
            matsel = 1;
            break;
        case 3:
            matsel = 2;
            break;
        default:
            return;
        }
        break;
    case 33:
        switch (e->sub) {
        case 0:
            matsel = 1;
            order = 3;
            break;
        case 1:
            matsel = 0;
            order = 7;
            break;
        case 2:
            k = 2;
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 34:
    case 35:
        matsel = 2;
        break;
    case 36:
        matsel = 0;
        k = 2;
        order = 7;
        break;
    case 37:
        k = 2;
        switch (e->sub) {
        case 0:
            matsel = 1;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 4;
            break;
        default:
            return;
        }
        break;
    case 38:
        k = 2;
        switch (e->sub) {
        case 0:
            matsel = 1;
            break;
        case 1:
        case 2:
            matsel = 0;
            order = 7;
            fb = 0.1875 * (e->h2 / 30.0f);
            GE_F(0x4B000000, fb);
            break;
        default:
            return;
        }
        break;
    case 39:
        k = 2;
        order = 3;
        matsel = 1;
        break;
    case 40:
        k = 2;
        order = 6;
        matsel = 0;
        fb = 0.25 * (e->h2 / 8.0f);
        GE_F(0x4B000000, fb);
        break;
    case 43:
        order = 3;
        switch (e->sub) {
        case 1:
        case 2:
            k = 1;
            break;
        }
        break;
    }
    scale.x = e->vx * e->s;
    scale.y = e->vy * e->s;
    scale.z = e->vz * e->s;
    rot.x = ANG(e->rx);
    rot.y = ANG(e->ry);
    rot.z = ANG(e->rz);
    func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
    switch (matsel) {
    case 0:
        break;
    case 1:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 2:
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
        break;
    }
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    func_08861D7C(mdl, (UnkObj_A_70 *)tex, &m, mode, k, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

}

} /* namespace u_3938 */
#undef ANG
#undef GE_F
#pragma pop

/* ---- func_09CA4D90_game_sub ---- */
#pragma push
namespace u_4D90 {
extern "C" {
/* func_09CA4D90_game_sub: for each of the D_09CF5BA8_game_sub[kind]
 * slots (0x80 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * at slot + 0x14 whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CF5BA8_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, char *, char *, s32);

void func_09CA4D90_game_sub(Unk09D19760_19030_0 *obj) {
    s32 i;
    char *p;
    s32 n;
    char *o;

    n = D_09CF5BA8_game_sub[obj->unk24];
    p = (char *)obj + 0x60;
    for (i = 0; i < n; i++, p += 0x80) {
        o = *(char **)(p + 0x14);
        if (o != 0 && (s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0);
        }
    }
}

}

} /* namespace u_4D90 */
#pragma pop

/* ---- func_09CA4E28_game_sub ---- */
#pragma push
namespace u_4E28 {
extern "C" {
/* func_09CA4E28_game_sub: for each of the D_09CF5BA8_game_sub[kind]
 * slots (0x60 bytes apart from obj + 0x60), calls
 * func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0) on the non-null object o
 * (at slot + 0x50) whose flags at + 0x4 lack bit 0x4. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09CF5BA8_game_sub[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, char *, char *, s32);

void func_09CA4E28_game_sub(Unk09D19760_19030_0 *obj) {
    s32 i;
    char *p;
    s32 n;
    char *o;

    n = D_09CF5BA8_game_sub[obj->unk24];
    p = (char *)obj + 0x60;
    for (i = 0; i < n; i++, p += 0x60) {
        o = *(char **)(p + 0x50);
        if (o != 0 && (s32)((*(s32 *)(o + 4) & 4) != 0) == 0) {
            func_0884CBD8(D_089CBFFC, 7, o, o + 0x10, 0);
        }
    }
}

}

} /* namespace u_4E28 */
#pragma pop

/* ---- func_09CA4EC0_game_sub ---- */
#pragma push
namespace u_4EC0 {
extern "C" {
typedef float f32;
/* func_09CA4EC0_game_sub (game_sub.ovl, ULES01213) */
#pragma optimize_for_size off

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Ent {
    s16 h0;
    char pad2[0x1E];
    Vec pos;            /* 0x20 */
    Vec v30;            /* 0x30 */
    Vec v40[2];         /* 0x40 */
    Vec v60[2];         /* 0x60 */
} Ent;

typedef struct Obj {
    char pad0[0x38];
    s16 h38;
    char pad3A[0x464 - 0x3A];
    u16 h464;
} Obj;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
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
#define RAD2U16(r) ((s32)(0.5f + 65536.0f * (r) / 6.2831855f) & 0xFFFF)

extern f32 func_09CA5D20_game_sub(Obj *);

void func_09CA4EC0_game_sub(Obj *o, Ent *e, Ent *prev, Mtx *m, Vec *dir, s32 shift) {
    Vec d;
    u32 yaw;
    f32 speed;
    s16 i;
    s16 h;

    switch (e->h0) {
    case 0:
        e->pos.x = m->r[3].x;
        e->pos.y = m->r[3].y;
        e->pos.z = m->r[3].z;
        vec_copy(&m->r[2], &d);
        yaw = RAD2U16(func_09CA2598_game_sub(d.x, d.z));
        func_09CA2598_game_sub(d.y, func_09CA2570_game_sub(d.x * d.x + d.z * d.z));
        dir->x = 0.0f;
        dir->y = 0.0f;
        dir->z = 1.0f;
        vec_rot_x(dir, ANG((u32)o->h464));
        vec_rot_y(dir, ANG(yaw));
        e->v40[0].x = e->pos.x + 150.0f * dir->x;
        e->v40[0].y = e->pos.y + 150.0f * dir->y;
        e->v40[0].z = e->pos.z + 150.0f * dir->z;
        return;
    case 1:
        speed = 300.0f * func_09CA5D20_game_sub(o);
        break;
    default:
        h = o->h38;
        if (h < 0) {
            speed = 0.0f;
        } else if (h < 15) {
            speed = 100.0f * ((f32)h / 15.0f);
        } else {
            speed = 100.0f;
        }
        break;
    }
    if ((s16)shift == 0) {
        for (i = 0; i < 2; i++) {
            vec_copy(dir, &e->v60[i]);
            vec_copy(&prev->pos, &e->v40[i]);
        }
    } else {
        for (i = 0; i < 1; i++) {
            if (e->h0 == 1) {
                vec_copy(dir, &e->v60[i]);
                vec_copy(&prev->pos, &e->v40[i]);
            } else {
                vec_copy(&e->v60[i + 1], &e->v60[i]);
                vec_copy(&e->v40[i + 1], &e->v40[i]);
            }
        }
        vec_copy(dir, &e->v60[1]);
        vec_copy(&prev->pos, &e->v40[1]);
    }
    e->pos.x = e->v40[0].x + e->v60[0].x * speed;
    e->pos.y = e->v40[0].y + e->v60[0].y * speed;
    e->pos.z = e->v40[0].z + e->v60[0].z * speed;
}

}

} /* namespace u_4EC0 */
#undef ANG
#undef RAD2U16
#pragma pop
