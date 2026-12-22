/* unit_09C92B98: 0x09C92B98-0x09C930C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C92B98_game_sub.
 */
#include "unk_game.h"

/* func_09C92B98_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object: model animation by kind, position copy,
 * random offsets, a per-stage height (u16 at D_089CC438 + 0x6AF0E, sparse
 * switch), a heading rotation (VFPU) and a child object from
 * func_09C336F0_game_sub; the next step goes in the pointer to member at
 * +0x4C (&C::v7 without a child, &C::v6 with one).
 * Structure and member names are hypotheses read from the code.
 *
 * Owns (.data) two pointer-to-member constants {0, 0x24, 0} = &C::v7 at
 * 0x09CF2490 and {0, 0x20, 0} = &C::v6 at 0x09CF24A0 (12 bytes each).
 * Speed setting. Matching notes: the kind test is a switch with `case 1`
 * and `default`; the no-child path ends in an early `return` (keeps the
 * dead branch-likely copies and the unfilled `b` slot); one set_pm inline
 * per pointer-to-member store (stack order of the temporaries).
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

typedef struct Owner {
    char pad0[0x1F4];
    s32 w1F4;           /* 0x1F4 */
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
    char *model;        /* 0x2C */
    char pad30[0xA];
    s16 h3A;            /* 0x3A */
    char pad3C[5];
    u8 b41;             /* 0x41 */
    char pad42[2];
    char *child;        /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
    char pad58[0xA];
    s16 h62;            /* 0x62 */
    char pad64[0xC];
    Vec v70;            /* 0x70 */
    Vec v80;            /* 0x80 */
    f32 f90;            /* 0x90 */
    f32 f94;            /* 0x94 */
    f32 f98;            /* 0x98 */
    char pad9C[2];
    u8 b9E;             /* 0x9E */
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char *D_09D19760_game_sub;

extern void func_08862DAC(char *, u16, u8);
extern void func_08865F24(Owner *, Vec *, s16);
extern f32 func_088526F8(char *);
extern f32 func_088526B4(char *);
extern char *func_09C336F0_game_sub(char *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);

static inline void vec_copy(Vec *src, Vec *dst) {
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

void func_09C92B98_game_sub(Obj *o) {
    s32 id;

    switch (o->kind) {
    case 1:
        id = 0x18;
        break;
    default:
        id = 0x71;
        break;
    }
    func_08862DAC(o->model, id, 1);
    o->b29 = 0;
    o->b2A = 0;
    func_08865F24(o->owner, &o->pos, 0xE);
    vec_copy(&o->pos, &o->v80);
    o->h3A = o->owner->w1F4;
    o->h62 = 0;
    o->v70.x = func_088526F8((char *)D_089CC438);
    o->v70.y = 2.0f + 2.0f * func_088526B4((char *)D_089CC438);
    o->v70.z = 30.0f + 2.0f * func_088526B4((char *)D_089CC438);
    o->f94 = -2.0f;
    if (o->kind != 1) {
        o->f98 = 1.0f;
    } else {
        o->f98 = 0.3f;
    }
    switch (D_089CC438->unk6AF0E) {
    case 4:
    case 0x71:
        o->f90 = -12.0f;
        break;
    case 5:
    case 0x72:
        o->f90 = -64.0f;
        break;
    case 0x10:
    case 0x97:
        o->f90 = -47.5f;
        break;
    case 0x13:
    case 0x74:
        o->f90 = -37.0f;
        break;
    case 0x15:
    case 0xB8:
        o->f90 = -10.0f;
        break;
    case 0x2A:
    case 0xC3:
        o->f90 = -45.0f;
        break;
    case 0x2E:
        o->f90 = -25.0f;
        break;
    case 0x30:
        o->f90 = -20.0f;
        break;
    case 0x8E:
        o->f90 = 30.0f;
        break;
    case 0x34:
    case 0x92:
        o->f90 = 5.0f;
        break;
    case 0x44:
    case 0x9A:
        o->f90 = -10.0f;
        break;
    case 0x63:
    case 0x6C:
        o->f90 = -50.0f;
        break;
    case 0x6E:
        o->f90 = -57.0f;
        break;
    case 0x79:
        o->f90 = -447.0f;
        break;
    case 0x82:
        o->f90 = -270.0f;
        break;
    case 0x90:
        o->f90 = 0.0f;
        break;
    case 0xB3:
        o->f90 = 820.0f;
        break;
    case 0xEF:
        o->f90 = -222.0f;
        break;
    case 0xC9:
        o->f90 = -94.0f;
        break;
    case 0xCB:
        o->f90 = -131.0f;
        break;
    case 0xF1:
        o->f90 = -56.0f;
        break;
    case 0xF9:
        o->f90 = 2.0f;
        break;
    case 0xFB:
        o->f90 = -30.0f;
        break;
    default:
        o->f90 = 0.0f;
        break;
    }
    o->b9E = 0;
    vec_rot_y(&o->v70, 6.2831855f * (360.0f * (f32)o->h3A / 65536.0f / 360.0f));
    o->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x16, 0);
    if (o->child == 0) {
        set_pm7(o);
        return;
    }
    o->b41 = 1;
    func_09C56DF8_game_sub(o->child, o);
    o->flags |= 0x10;
    set_pm6(o);
}

}
