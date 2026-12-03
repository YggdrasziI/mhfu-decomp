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
extern s32 D_089CC438;
extern char *D_08A631A0;
extern s32 D_09C18FD0;
extern s8 D_089AA1C8[];
extern char *D_09D19760_game_sub;
extern char *D_09CF5750_game_sub[];
extern char *D_09CF5978_game_sub[];
extern s16 D_09CF5BA8_game_sub[];
extern s16 D_09CF5C68_game_sub[];
extern s16 D_09CF5CC8_game_sub[];
extern s16 *D_09CF5DE0_game_sub[];

extern void func_08852114(s32 arg0, char *k, Vec *out, f32 t);
extern void func_08852200(s32 arg0, char *k, Vec *out, f32 t);
extern void func_088522CC(s32 arg0, char *k, s32 t, Col *out);
extern void func_08852618(s32 arg0, char *k, f32 *out, f32 t);
extern f32 func_088526F8(s32);
extern s32 func_08865BAC(Owner *);
extern void func_08865F24(Owner *, Vec *, s32);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08866284(Owner *);
extern u16 func_088900C4(char *, s32);
extern void func_09ACB3E0(Owner *, s32, s8, s32, s32, Vec *, s32);
extern void func_09B63C58(s32, Owner *, Vec *, s32);
extern void func_09C34320_game_sub(char *unused, Col *out);
extern void func_09C9BC10_game_sub(Vec *a, Vec *b, s32 c, f32 f, s32 d);
extern void func_09C9BD10_game_sub(Vec *pos, s32 a, s32 b, f32 f, u8 c);
extern f32 func_09CA2570_game_sub(f32);
extern f32 func_09CA2598_game_sub(f32, f32);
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
            if (!(u8)func_08865BAC(o->owner)) {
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
                if ((u8)func_08865BAC(o->owner) == 1) {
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
            if (!(u8)func_08865BAC(o->owner)) {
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
