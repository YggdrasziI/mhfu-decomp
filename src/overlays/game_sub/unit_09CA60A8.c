/* unit_09CA60A8: 0x09CA60A8-0x09CA6690, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA60A8_game_sub.
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09CA60A8_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises one particle record (second argument) of an effect object by
 * its kind byte (0..3, default = 3): random angles/speeds from
 * func_088900C4 / func_088526B4 / func_088526F8, an angular step scaled by
 * the per-kind table D_09CF4E18_game_sub, and for kind 2 a start position
 * offset rotated about Y by the object's angle at +0x464, plus an effect
 * spawn (func_09ACB3E0) on even frames. Field names are hypotheses.
 * Speed setting. Matching notes: func_09ACB3E0's fifth parameter `u8`
 * (gives the `ext` of `w20 & 0xFF000000`); `(f32)(u32)` of the u16 angle.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;
} Owner;

typedef struct Ent {
    u8 kind;
    char pad1[3];
    s16 h4;
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
    char pad10;
    u8 b11;
    char pad12[2];
    f32 f14;
    f32 f18;
    char pad1C[0x30 - 0x1C];
    Vec pos;
} Ent;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    Vec pos;
    u32 w20;
    char pad24[0x3A - 0x24];
    s16 h3A;
    f32 f3C;
    char pad40[0x464 - 0x40];
    u16 h464;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern s16 D_09CF4E18_game_sub[];
extern s8 D_089AA1C8[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern s32 func_08866284(Owner *);
extern void func_09ACB3E0(Owner *, s32, s32, s32, u8, Vec *, s32);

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

void func_09CA60A8_game_sub(Obj *o, Ent *e) {
    Owner *own;
    Vec v;

    own = o->owner;
    e->h4 = 0;
    e->h6 = 0;
    e->h8 = 0;
    e->hA = 0;
    e->hC = 0;
    e->hE = 0;
    e->f14 = o->f3C;
    switch (e->kind) {
    case 0:
        e->h4 = func_088900C4(D_08A631A0, 1);
        e->h6 = func_088900C4(D_08A631A0, 1);
        e->h8 = func_088900C4(D_08A631A0, 1);
        e->hE = (s32)(0.5f + 65536.0f * (16.0f / D_09CF4E18_game_sub[e->kind]) / 360.0f);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->hE = -e->hE;
        }
        e->b11 = 0;
        break;
    case 1:
        e->h4 = (s32)(0.5f + 65536.0f * (70.0f + 50.0f * func_088526B4(D_089CC438)) / 360.0f);
        e->h6 = o->h464;
        e->h8 = func_088900C4(D_08A631A0, 1);
        e->b11 = 0;
        e->hE = (s32)(0.5f + 65536.0f * (60.0f / D_09CF4E18_game_sub[e->kind]) / 360.0f);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->hE = -e->hE;
        }
        break;
    case 2:
        e->b11 = 1;
        e->h8 = func_088900C4(D_08A631A0, 1);
        e->hE = (s32)(0.5f + 65536.0f * (10.0f / D_09CF4E18_game_sub[e->kind]) / 360.0f);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->hE = -e->hE;
        }
        vec_copy(&o->pos, &e->pos);
        v.x = e->f14 * (300.0f * func_088526F8(D_089CC438));
        v.y = e->f14 * (150.0f * func_088526F8(D_089CC438));
        v.z = e->f14 * (400.0f * func_088526F8(D_089CC438));
        vec_rot_y(&v, 6.2831855f * (360.0f * (f32)(u32)o->h464 / 65536.0f / 360.0f));
        e->pos.x += v.x;
        e->pos.y += v.y;
        e->pos.z += v.z;
        e->f18 = (100.0f + 100.0f * func_088526B4(D_089CC438)) / D_09CF4E18_game_sub[e->kind];
        if ((o->h3A & 1) == 0) {
            func_09ACB3E0(own, 0x18, D_089AA1C8[own->b1E8], func_08866284(o->owner),
                          (o->w20 & 0xFF000000) >> 24, &e->pos, 3);
        }
        o->h3A++;
        break;
    case 3:
    default:
        e->h4 = (s32)(0.5f + 65536.0f * (70.0f + 50.0f * func_088526B4(D_089CC438)) / 360.0f);
        e->h6 = func_088900C4(D_08A631A0, 1);
        if (((u16)func_088900C4(D_08A631A0, 1) & 1) == 0) {
            e->hC = -e->hC;
        }
        e->b11 = 0;
        e->f14 *= 1.3f;
        vec_copy(&o->pos, &e->pos);
        e->f18 = (200.0f + 100.0f * func_088526B4(D_089CC438)) / D_09CF4E18_game_sub[e->kind];
        break;
    }
}
