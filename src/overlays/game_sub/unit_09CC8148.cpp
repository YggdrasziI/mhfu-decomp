/* unit_09CC8148: 0x09CC8148-0x09CC83C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8148_game_sub.
 */
#include "unk_main.h"

/* func_09CC8148_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Steps the halfword at +0x3A, then a state
 * machine on the halfword at +0x38 with the countdown at +0x40: states 0
 * to 3 advance when the countdown runs out (states 1 and 2 also scale the
 * X/Z of the velocity at +0x50 by 0.8, state 2 turns the angle at +0x3C;
 * state 3 reloads a random countdown) and add the velocity at +0x50 to
 * the position at +0x60; state 4 stores the PMF constant {0, 0x14, 0}
 * (D_09CF8FB0_game_sub + D_09CF8FB8_game_sub, 12 bytes of the unit's
 * .data) at +0x1C when the countdown runs out and __ptmf_test passes.
 * C and v0..v3 are placeholder names; field names are hypotheses.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x1C];
    PMF pm;             /* 0x1C */
    char pad28[0x10];
    u16 state;          /* 0x38 */
    u16 h3A;            /* 0x3A */
    u16 ang;            /* 0x3C */
    char pad3E[2];
    u16 timer;          /* 0x40 */
    char pad42[0xE];
    Vec vel;            /* 0x50 */
    Vec pos;            /* 0x60 */
} Obj;

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC8148_game_sub(Obj *o) {
    o->h3A++;
    switch (o->state) {
    case 0:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 50;
        }
        vec_add(&o->pos, &o->vel, &o->pos);
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 50;
            o->vel.x *= 0.8f;
            o->vel.z *= 0.8f;
        }
        o->vel.y -= 0.25f;
        vec_add(&o->pos, &o->vel, &o->pos);
        break;
    case 2:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 50;
            o->vel.x *= 0.8f;
            o->vel.z *= 0.8f;
        }
        o->ang -= 0x60;
        o->vel.y -= 0.2f;
        vec_add(&o->pos, &o->vel, &o->pos);
        break;
    case 3:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = (func_088900C4(D_08A631A0, 1) & 0xF) + 30;
        }
        vec_add(&o->pos, &o->vel, &o->pos);
        break;
    case 4:
        if (--o->timer <= 0) {
            PMF pm = &C::v3;
            if (pm) {
                o->pm = pm;
            }
        }
        break;
    }
}
}
