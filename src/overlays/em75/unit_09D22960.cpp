/* unit_09D22960: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D22960_em75.
 * Owns a pointer to virtual member at 0x09D53DC0 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"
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

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Obj : Unk09D19760_19030_0 {
    char pad58[0x8];
    Vec scale;      /* 0x60 */
    Vec pos2;       /* 0x70 */
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09D539C0_em75[];
extern char D_09D539E8_em75[];
extern char D_09D53A30_em75[];
extern char D_09D53A58_em75[];
extern char D_09D53AB0_em75[];
extern char D_09D53AE8_em75[];
extern char D_09D53B10_em75[];
extern char D_09D53B58_em75[];
extern char D_09D53BA0_em75[];
extern char D_09D53BC8_em75[];
extern char D_09D53C10_em75[];
extern char D_09D53C58_em75[];
extern char D_09D53C80_em75[];
extern char D_09D53CB8_em75[];
extern char D_09D53CF0_em75[];
extern char D_09D53D18_em75[];
extern char D_09D53D50_em75[];
extern char D_09D53D88_em75[];

extern f32 func_088526B4(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADA50(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);
extern s32 func_09CAD6A8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);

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
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void func_09D22960_em75(Obj *o) {
    Vec rot;
    Vec spin;
    UnkObj_A_50 *mdl;
    UnkObj_A_70 *pal;

    if (o->unk38 == 0) {
        vec_set(&rot, 0.0f, ANG(o->unkC->unk1F4), 0.0f, 0.0f);
        func_09CAD6A8(0x102C, o->unk2C, o->unk30, 4, 0x10, (Vec *)o->unk10, &rot, &o->scale,
                      D_09D539C0_em75, D_09D539E8_em75, D_09D53A30_em75);
        o->unk3A++;
    }
    if (o->unk38 == 0) {
        vec_set(&rot, 0.0f, 0.0f, (D2R(130.0f) + D2R(20.0f) * func_088526B4(D_089CC438)) / 18.0f, 0.0f);
        func_09CAD6A8(0x102C, o->unk2C, o->unk30, 5, 0x12, (Vec *)o->unk10, &rot, &o->scale,
                      D_09D53A58_em75, D_09D53AB0_em75, D_09D53AE8_em75);
        o->unk3A++;
    }
    if (o->unk38 == 6) {
        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 40.0f, 0.0f);
        pal = &D_09D19760->unk19460[0];
        mdl = &D_09D19760->unk19040[0];
        func_09CADA50(0x112D, mdl, pal, 0x4A, 0x28, (Vec *)o->unk10, &rot, &o->scale,
                      D_09D53B10_em75, &spin, D_09D53B58_em75, D_09D53BA0_em75);
        o->unk3A++;
    }
    if (o->unk38 == 6) {
        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 40.0f, 0.0f);
        pal = &D_09D19760->unk19460[0];
        mdl = &D_09D19760->unk19040[0];
        func_09CADA50(0x112D, mdl, pal, 0x4A, 0x28, (Vec *)o->unk10, &rot, &o->scale,
                      D_09D53BC8_em75, &spin, D_09D53C10_em75, D_09D53C58_em75);
        o->unk3A++;
    }
    if (o->unk38 == 0) {
        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        pal = &D_09D19760->unk19460[0];
        mdl = &D_09D19760->unk19040[0];
        func_09CADA50(0x112D, mdl, pal, 0x4A, 0x1E, (Vec *)o->unk10, &rot, &o->scale,
                      D_09D53C80_em75, &spin, D_09D53CB8_em75, D_09D53CF0_em75);
        o->unk3A++;
    }
    if (o->unk38 == 0) {
        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&spin, 0.0f, 0.0f, (D2R(1.0f) + D2R(1.0f) * func_088526B4(D_089CC438)) / 30.0f, 0.0f);
        func_09CADA50(0x112D, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0], 0x48, 0x1E, &o->pos2, &rot, &o->scale,
                      D_09D53D18_em75, &spin, D_09D53D50_em75, D_09D53D88_em75);
        o->unk3A++;
    }
    o->unk38++;
    if (o->unk3A >= 6) {
        set_pm(o);
    }
}

}
