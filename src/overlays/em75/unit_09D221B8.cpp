/* unit_09D221B8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D221B8_em75.
 * Owns a pointer to virtual member at 0x09D53998 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 ang;        /* 0x1F4 */
    char pad1F8[0x220 - 0x1F8];
    f32 scale;      /* 0x220 */
    char pad224[0x2B8 - 0x224];
    u8 b2B8;
    char pad2B9[0x2CC - 0x2B9];
    f32 f2CC;
    char pad2D0[0x582 - 0x2D0];
    u8 b582;
    char pad583[0x638 - 0x583];
    s32 flags638;
} Owner;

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

typedef struct Node {
    char pad0[0x10];
    Vec pos;
} Node;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;   /* 0x0C */
    char pad10[0x34];
    Node *node;     /* 0x44 */
    s32 flags;      /* 0x48 */
    PMF pm;         /* 0x4C */
    char pad58[8];
    Vec key[2][10]; /* 0x60 */
    Vec pts[2][20]; /* 0x1A0 */
    u8 alpha;       /* 0x420 */
    u8 b421;
} Obj;

extern "C" {

extern u8 D_09D53953_em75;
extern f32 D_09D539A8_em75[];

extern s32 func_08865BAC(Owner *);
extern s32 func_08865CB8(Owner *, s32, s32);
extern void func_08865F24(Owner *, Vec *, s16);
extern void func_09D22588_em75(Obj *, Vec *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_blend(Vec *b, Vec *a, Vec *dst, f32 u, f32 t) {
    f32 *pu = &u;
    f32 *pt = &t;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        lv.s S020, 0(pu)
        lv.s S021, 0(pt)
        vscl.q C100, C000, S020
        vscl.q C110, C010, S021
        vadd.q C000, C100, C110
        sv.q C000, 0(dst)
    }
}

static inline void copy2(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_lerp(Vec *b, Vec *a, Vec *dst, f32 t) {
    vec_blend(b, a, dst, 1.0f - t, t);
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D221B8_em75(Obj *o) {
    Vec q[3];
    Vec r[2];
    Owner *owner;
    s32 i;
    s32 n;
    s32 j;
    s32 k;
    s32 l;
    s32 m;

    bool on = (o->flags & 2) != 0;
    bool idle = !on;
    if (!idle) {
        o->flags &= ~0x10;
        set_pm(o);
        return;
    }
    owner = o->owner;
    if (owner->b582 >= 2) {
        o->b421 = 0;
    }
    if ((u8)func_08865BAC(o->owner) == 0) {
        return;
    }
    func_08865F24(o->owner, &o->node->pos, 0x27);
    for (m = 9; m > 0; m--) {
        vec_copy(&o->key[0][m - 1], &o->key[0][m]);
        vec_copy(&o->key[1][m - 1], &o->key[1][m]);
    }
    func_09D22588_em75(o, o->key[0], o->key[1]);
    for (i = 0; i < 2; i++) {
        n = 0;
        {
            s32 z = n++;
            vec_copy(&o->key[i][0], &o->pts[i][z]);
        }
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 6; k++) {
                for (l = 0; l < 3; l++) {
                    vec_lerp(&o->key[i][j * 3 + l + 1], &o->key[i][j * 3 + l], &q[l], D_09D539A8_em75[k]);
                }
                for (l = 0; l < 2; l++) {
                    vec_lerp(&q[l + 1], &q[l], &r[l], D_09D539A8_em75[k]);
                }
                vec_lerp(&r[1], &r[0], &o->pts[i][n++], D_09D539A8_em75[k]);
            }
        }
        vec_copy(&o->key[i][9], &o->pts[i][n]);
    }
    if (((owner->flags638 & 0x20) != 0) == 1 && (u8)func_08865CB8(o->owner, 6, 7) == 0) {
        if (o->alpha < D_09D53953_em75 - 0x10) {
            o->alpha += 0x10;
        } else {
            o->alpha = D_09D53953_em75;
        }
    } else if (o->alpha != 0) {
        if (o->alpha < 0x10) {
            o->alpha = 0;
        } else {
            o->alpha -= 0x10;
        }
    }
}

}
