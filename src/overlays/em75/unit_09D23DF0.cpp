#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D23DF0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23DF0_em75.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7) at 0x09D542E0, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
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
};
typedef void (C::*PMF)();

typedef struct Owner {
    char pad0[0x94];
    f32 step;
    char pad98[0x1E8 - 0x98];
    u8 kind;
    char pad1E9[0x1F4 - 0x1E9];
    s32 angle;
    char pad1F8[0x2B8 - 0x1F8];
    u8 flags;
    char pad2B9[0x2CC - 0x2B9];
    f32 ground;
    char pad2D0[0x324 - 0x2D0];
    u16 anim;
} Owner;

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    Owner *owner;
    Vec pos;
    u32 id;
    u8 state;
    char pad25[7];
    s32 w2C;
    s32 w30;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[5];
    u8 b41;
    char pad42[2];
    char *node;
    s32 flags;
    PMF pm;
    char pad58[8];
    u16 side;
    char pad62[2];
    u32 col;
    f32 timer;
    f32 ang;
    f32 size;
    f32 speed;
    f32 yaw;
    char pad7C[4];
    Vec scale;
    Vec dir;
    Vec base;
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char *D_09D19760;
extern s16 D_09D53EF8_em75[];
extern char *D_09D53F70_em75[];
extern char *D_09D53FE8_em75[];
extern char *D_09D540B8_em75[];
extern char *D_09D54190_em75[];
extern char *D_09D54268_em75[];
extern char D_09D53FF0_em75[];
extern char D_09D54028_em75[];
extern char D_09D540C0_em75[];
extern char D_09D540F8_em75[];
extern char D_09D54198_em75[];
extern char D_09D541D0_em75[];
extern char D_09D54270_em75[];
extern char D_09D542A8_em75[];

extern f32 func_088526B4(Unk089CC438 *);
extern void func_08865F24(Owner *, Vec *, s16);
extern void func_09CADC38(s32, s32, s32, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);
extern s32 func_09CADA50(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09D23DF0_em75(Obj *o) {
    Vec pos;
    Vec ang;
    Vec spin;
    Vec scl;
    Owner *e;

    e = o->owner;
    if (o->h38 == 3) {
        if ((e->flags & 1) == 0) {
            func_08865F24(e, &pos, 2);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            vec_set(&ang, 0.0f, ANG(o->owner->angle), 0.0f, 0.0f);
            func_09CADC38(0x100C, o->w2C, o->w30, D_09D53EF8_em75[o->state], 0xA, &pos, &ang, &scl,
                          D_09D53F70_em75[o->state], D_09D53FE8_em75[o->state], D_09D53FF0_em75, D_09D54028_em75);
        }
        o->h3A++;
    }
    if (o->h38 == 0) {
        func_08865F24(o->owner, &pos, 2);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(o->owner->angle), 0.0f, 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        char *b = D_09D19760 + 0x19460;
        char *a = D_09D19760 + 0x19040;
        func_09CADA50(0x112D, a, b, 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09D540B8_em75[o->state], &spin, D_09D540C0_em75, D_09D540F8_em75);
        o->h3A++;
    }
    if (o->h38 == 2) {
        func_08865F24(o->owner, &pos, 2);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(o->owner->angle), 0.0f, 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        char *b = D_09D19760 + 0x19460;
        char *a = D_09D19760 + 0x19040;
        func_09CADA50(0x112D, a, b, 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09D54190_em75[o->state], &spin, D_09D54198_em75, D_09D541D0_em75);
        o->h3A++;
    }
    if (o->h38 == 4) {
        func_08865F24(o->owner, &pos, 2);
        vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set(&ang, 0.0f, ANG(o->owner->angle), 0.0f, 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, D_09D19760 + 0x19040, D_09D19760 + 0x19460, 0x4A, 0x1E, &pos, &ang, &scl,
                      D_09D54268_em75[o->state], &spin, D_09D54270_em75, D_09D542A8_em75);
        o->h3A++;
    }
    if (o->h3A >= 4) {
        set_pm(o);
    }
    o->h38++;
}

}
