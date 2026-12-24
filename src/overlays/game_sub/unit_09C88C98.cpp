/* unit_09C88C98: 0x09C88C98-0x09C890EC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C88C98_game_sub.
 */
#include "unk_nodes.h"

/* func_09C88C98_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). n = D_09CEEE10_game_sub[kind]; builds a start
 * offset (0, 0, f3C) rotated about X by the angle b29 << 8 and about Y by
 * b2A << 8, then sets up n 0x40-byte entries from +0xD0 (object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, position, angles,
 * offset (0, 3, 10) rotated about Y by the heading +-0x4000). Calls
 * func_09C890F0_game_sub and stores three pointers to member ({0, -1, f})
 * at +0x4C, +0xB0, +0xBC when __ptmf_test passes.
 * Structure and member names are hypotheses read from the code.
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

struct C {
    void func_09C890F0_game_sub();
    void func_09C893B0_game_sub();
    void func_09C89670_game_sub();
};
typedef void (C::*PMF)();

typedef struct Ent {
    u8 b0;
    char pad1[3];
    char *obj;
    char pad8[8];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[4];
    Vec pos;
    u16 h30;
    u16 h32;
    u16 h34;
    char pad36[0xA];
} Ent;

typedef struct Obj {
    char pad0[0x10];
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[4];
    u8 b29;
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    char pad3A[2];
    f32 f3C;
    char pad40[0xC];
    PMF pm4C;
    char pad58[0x58];
    PMF pmB0;
    PMF pmBC;
    char padC8[8];
    Ent ent[1];
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEEE10_game_sub[];

extern char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(char *p, Obj *v);
extern void func_09C890F0_game_sub(Obj *o);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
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

static inline void rot_y(Vec *v, f32 a) {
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

static inline void set_pm1(Obj *o) {
    PMF pm = &C::func_09C890F0_game_sub;
    if (pm) {
        o->pm4C = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &C::func_09C893B0_game_sub;
    if (pm) {
        o->pmB0 = pm;
    }
}

static inline void set_pm3(Obj *o) {
    PMF pm = &C::func_09C89670_game_sub;
    if (pm) {
        o->pmBC = pm;
    }
}

void func_09C88C98_game_sub(Obj *o) {
    Vec d;
    Vec v;
    s16 n;
    s16 i;
    Ent *e;
    u16 ax;
    u16 ay;

    e = o->ent;
    n = D_09CEEE10_game_sub[o->kind];
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = o->f3C;
    ax = o->b29 << 8;
    ay = o->b2A << 8;
    rot_x(&v, 6.2831855f * (360.0f * (f32)ax / 65536.0f / 360.0f));
    rot_y(&v, 6.2831855f * (360.0f * (f32)ay / 65536.0f / 360.0f));
    o->h38 = 0;
    for (i = 0; i < n; i++) {
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x12, 0);
        if (e->obj != 0) {
            func_09C56DF8_game_sub(e->obj, o);
            e->obj[0x20] = i;
        }
        e->b0 = 1;
        e->f10 = v.x;
        e->f14 = v.y;
        e->f18 = v.z;
        e->h30 = ax;
        e->h32 = ay;
        if (i == 0) {
            e->h34 = 0;
        } else {
            e->h34 = 0x8000;
        }
        vec_copy(&o->pos, &e->pos);
        d.x = 0.0f;
        d.y = 3.0f;
        d.z = 10.0f;
        rot_y(&d, 6.2831855f * (360.0f * (f32)(e->h32 + (i ? -0x4000 : 0x4000)) / 65536.0f / 360.0f));
        e->f10 += d.x;
        e->f14 += d.y;
        e->f18 += d.z;
        e++;
    }
    func_09C890F0_game_sub(o);
    set_pm1(o);
    set_pm2(o);
    set_pm3(o);
}

}
