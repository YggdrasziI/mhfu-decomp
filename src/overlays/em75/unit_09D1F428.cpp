#include "unk_main.h"
#include "unk_nodes.h"
#pragma optimize_for_size off
/* unit_09D1F428: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F428_em75.
 * Effect spawner: at given frames of the owner's animation (+0xC), builds
 * position/angle/scale vectors and calls the game_sub effect constructors
 * with tables indexed by the kind at +0x24; once the owner's animation id
 * (+0x324) differs from +0x60, sets the member pointer at +0x4C.
 * Owns one pointer to virtual member {0, 0x24, 0} (C::v7), 12 bytes,
 * 8-aligned: 0x09D535F8.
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
    char pad0[0x80];
    char anim[0x2A4];
    u16 animId;
    char pad326[0x18A];
    f32 speed;
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    char pad10[0x14];
    u8 kind;
    char pad25[7];
    s32 h2C;
    s32 h30;
    char pad34[0x18];
    PMF pm;
    char pad58[8];
    u16 animId;
    char pad62[0xE];
    Vec h70;
    Vec h80;
    Vec h90;
    Vec hA0;
    s32 hB0[3];
    s32 hBC[3];
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern s16 D_09D52C30_em75[];
extern s16 D_09D52C38_em75[];
extern char *D_09D52CB0_em75[];
extern char D_09D52CC0_em75[];
extern char D_09D52CE0_em75[];
extern char D_09D52D08_em75[];
extern s16 D_09D52D30_em75[];
extern char *D_09D52DA8_em75[];
extern char *D_09D52E08_em75[];
extern char D_09D52E18_em75[];
extern char D_09D52E40_em75[];
extern char *D_09D52ED8_em75[];
extern char D_09D52EE8_em75[];
extern char D_09D52F08_em75[];
extern char D_09D52F30_em75[];
extern char *D_09D52FC8_em75[];
extern char D_09D52FD8_em75[];
extern char D_09D52FF8_em75[];
extern char D_09D53020_em75[];
extern char *D_09D530B8_em75[];
extern char D_09D530C8_em75[];
extern char D_09D530F0_em75[];
extern char D_09D53128_em75[];
extern char D_09D53160_em75[];
extern char D_09D53198_em75[];
extern char D_09D531D0_em75[];
extern char D_09D531F8_em75[];
extern s16 D_09D53280_em75[];
extern s16 D_09D53288_em75[];
extern char *D_09D532C0_em75[];
extern char *D_09D53370_em75[];
extern char *D_09D533C8_em75[];
extern s16 D_09D533D8_em75[];
extern s16 D_09D533E0_em75[];
extern char *D_09D53418_em75[];
extern char *D_09D534C8_em75[];
extern char *D_09D53520_em75[];
extern s16 D_09D53530_em75[];
extern char D_09D53538_em75[];
extern char D_09D53560_em75[];
extern char *D_09D535D8_em75[];

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865F24(Owner *, Vec *, s16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);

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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline s32 frame_scaled(Owner *p, f32 t) {
    if (p->speed != 1.0f && t == 2.0f) {
        t *= p->speed;
    }
    return func_08864348((UnkObj_A_80 *)p->anim, 0, t);
}

static inline s32 res_a(Unk09D19760 *g) { return (s32)((char *)&g->unk19040[0]); }
static inline s32 res_b(Unk09D19760 *g) { return (s32)((char *)&g->unk19460[0]); }

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

#define FRAME(t) ((u8)func_08864348((UnkObj_A_80 *)p->anim, 0, t) == 1)
#define RND() func_088900C4(D_08A631A0, 1)

/* spin angle, then step angle of n tenths of a unit at most */
#define SET_ANGLES(n)                                                        \
    vec_set(&ang, 0.0f, o->hA0.y, ANG(RND()), 0.0f);                         \
    vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)RND() % (n))), 0.0f)

#define SPAWN(life, ppos, a, b, c)                                           \
    func_09CADA50(0x112D, (UnkObj_A_50 *)(o->hB0[D_09D52C30_em75[o->kind]]),                  (UnkObj_A_70 *)(\
                  o->hBC[D_09D52C30_em75[o->kind]]), D_09D52C38_em75[o->kind], \
                  life, ppos, &ang, &scl, a, &rot, b[o->kind], c)

void func_09D1F428_em75(Obj *o) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;
    Owner *p;
    f32 t;

    p = o->owner;
    vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
    switch (o->kind) {
    case 0:
    case 1:
        t = 30.0f;
        if (FRAME(t) || FRAME(60.0f)) {
            SET_ANGLES(46);
            SPAWN(0xF, &o->h70, D_09D52CE0_em75, D_09D52CB0_em75, D_09D52CC0_em75);
        }
        if (FRAME(6.0f) || FRAME(36.0f) || FRAME(66.0f)) {
            if (FRAME(6.0f)) {
                func_08865F24(o->owner, &o->h80, 2);
            }
            SET_ANGLES(46);
            SPAWN(0xF, &o->h80, D_09D52D08_em75, D_09D52CB0_em75, D_09D52CC0_em75);
        }
        if (FRAME(132.0f)) {
            func_08865F24(o->owner, &pos, 9);
            SET_ANGLES(46);
            SPAWN(0xF, &pos, D_09D52F08_em75, D_09D52ED8_em75, D_09D52EE8_em75);
        }
        if (FRAME(274.0f)) {
            func_08865F24(o->owner, &pos, 9);
            SET_ANGLES(46);
            SPAWN(0xF, &pos, D_09D52F30_em75, D_09D52ED8_em75, D_09D52EE8_em75);
        }
        if (FRAME(154.0f)) {
            func_08865F24(o->owner, &pos, 0xF);
            SET_ANGLES(46);
            SPAWN(0xF, &pos, D_09D52FF8_em75, D_09D52FC8_em75, D_09D52FD8_em75);
        }
        if (FRAME(328.0f)) {
            func_08865F24(o->owner, &pos, 0xF);
            SET_ANGLES(46);
            SPAWN(0xF, &pos, D_09D53020_em75, D_09D52FC8_em75, D_09D52FD8_em75);
        }
        if (FRAME(170.0f)) {
            func_08865F24(o->owner, &pos, 2);
            SET_ANGLES(90);
            SPAWN(0x1E, &pos, D_09D530F0_em75, D_09D530B8_em75, D_09D530C8_em75);
            SET_ANGLES(90);
            SPAWN(0x1E, &pos, D_09D53128_em75, D_09D530B8_em75, D_09D530C8_em75);
            SET_ANGLES(90);
            SPAWN(0x1E, &pos, D_09D53160_em75, D_09D530B8_em75, D_09D530C8_em75);
        }
        if (FRAME(30.0f)) {
            vec_set(&pos, 37.0f, 750.0f, 340.0f, 0.0f);
            vec_rot_y(&pos, o->hA0.y);
            vec_add(&pos, &o->h90, &pos);
            vec_set(&ang, 0.0f, ANG(RND()), 0.0f, 0.0f);
            func_09CAD6A8(0x1028, (UnkObj_A_50 *)res_a(D_09D19760), (UnkObj_A_70 *)res_b(D_09D19760), 0x8B, 0xD,
                          &pos, &ang, &scl, D_09D53198_em75, D_09D531D0_em75, D_09D531F8_em75);
        }
        /* fall through */
    case 2:
        if ((u8)frame_scaled(p, D_09D52D30_em75[o->kind]) == 1) {
            func_08865F24(o->owner, &pos, 2);
            SET_ANGLES(30);
            func_09CADE18(0x110D, (UnkObj_A_50 *)(o->hB0[D_09D52C30_em75[o->kind]]), (UnkObj_A_70 *)(o->hBC[D_09D52C30_em75[o->kind]]),
                          D_09D52C38_em75[o->kind], 0x1E, &pos, &ang, &scl, D_09D52E18_em75, &rot,
                          D_09D52DA8_em75[o->kind], D_09D52E08_em75[o->kind]);
            SET_ANGLES(30);
            func_09CADE18(0x110D, (UnkObj_A_50 *)(o->hB0[D_09D52C30_em75[o->kind]]), (UnkObj_A_70 *)(o->hBC[D_09D52C30_em75[o->kind]]),
                          D_09D52C38_em75[o->kind], 0x1E, &pos, &ang, &scl, D_09D52E40_em75, &rot,
                          D_09D52DA8_em75[o->kind], D_09D52E08_em75[o->kind]);
        }
        if ((u8)frame_scaled(p, D_09D53288_em75[o->kind]) == 1) {
            func_08865F24(o->owner, &pos, 2);
            vec_set(&ang, 0.0f, ANG(RND()), 0.0f, 0.0f);
            func_09CACF28(0x100C, (UnkObj_A_50 *)o->h2C, (UnkObj_A_70 *)o->h30, D_09D53280_em75[o->kind], 0x12, &pos, &o->hA0, &scl,
                          D_09D532C0_em75[o->kind], D_09D53370_em75[o->kind], D_09D533C8_em75[o->kind]);
        }
        if ((u8)frame_scaled(p, D_09D533E0_em75[o->kind]) == 1) {
            func_08865F24(o->owner, &pos, 2);
            vec_set(&ang, 0.0f, ANG(RND()), 0.0f, 0.0f);
            func_09CACF28(0x100C, (UnkObj_A_50 *)o->h2C, (UnkObj_A_70 *)o->h30, D_09D533D8_em75[o->kind], 0x12, &pos, &o->hA0, &scl,
                          D_09D53418_em75[o->kind], D_09D534C8_em75[o->kind], D_09D53520_em75[o->kind]);
        }
        if ((u8)frame_scaled(p, D_09D53530_em75[o->kind]) == 1) {
            func_08865F24(o->owner, &pos, 2);
            func_09CACF28(0x100C, (UnkObj_A_50 *)(o->hB0[1]), (UnkObj_A_70 *)(o->hBC[1]), 0x55, 0xC, &pos, &o->hA0, &scl,
                          D_09D53538_em75, D_09D53560_em75, D_09D535D8_em75[o->kind]);
        }
        break;
    }
    if (o->animId != o->owner->animId) {
        set_pm(o);
    }
}

}
