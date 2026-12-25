/* unit_09CB9EE8: 0x09CB9EE8-0x09CBA158, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB9EE8_game_sub.
 */
#include "unk_ground.h"
#pragma optimize_for_size off /* speed: -9.8f built by lui/ori */

/* func_09CB9EE8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Counts a timer at +0x38; past 150 it clears flag
 * 0x10 and stores &C::v7 at +0x4C. Otherwise it moves ten particles at +0x60
 * (0x40 bytes each) under gravity, bounces them on the ground height given
 * by func_09C3DA00_game_sub and, once all are spent, does the same switch.
 * Owns two 12-byte PMF constants {0, 0x24, 0}: D_09CF84B8_game_sub (8) +
 * D_09CF84C0_game_sub (4), and D_09CF84C8_game_sub (8) + D_09CF84D0_game_sub (4).
 * Structure and member names are hypotheses read from the code.
 */

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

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

struct Node {
    char pad0[4];
    u32 flags;
    char pad8[8];
    f32 x;
    f32 y;
    f32 z;
};

struct Part {
    Node *n;
    char pad4[0xC];
    f32 vx;
    f32 vy;
    f32 vz;
    char pad1C[4];
    f32 px;
    f32 py;
    f32 pz;
    char pad2C[8];
    s16 h34;
    char pad36[6];
    u16 h3C;
    s16 h3E;
};

struct Obj : C {
    char pad4[0x34];
    s16 h38;
    char pad3A[0xE];
    u32 flags;
    PMF pm;
    char pad58[8];
    Part parts[10];
};

extern "C" {

extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *a, f32 *p);

void func_09CB9EE8_game_sub(Obj *o)
{
    Part *e;
    s16 i;
    s16 done;
    f32 g;

    e = o->parts;
    if (++o->h38 > 150) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->flags |= 0x10;
    done = 0;
    for (i = 0; i < 10; i++, e++) {
        if (e->n) {
            e->n->flags |= 4;
        }
        if (e->h34 == -1) {
            done++;
            continue;
        }
        e->px += e->vx;
        e->py += e->vy;
        e->pz += e->vz;
        e->vy += -9.8f;
        e->h3C += e->h3E;
        g = func_09C3DA00_game_sub(D_09D1A060_game_sub, &e->px);
        if (e->py <= g) {
            if (--e->h34 < 0) {
                continue;
            }
            e->py = g;
            e->vy *= -0.5f;
        }
        if (e->n) {
            e->n->x = e->px;
            e->n->y = e->py;
            e->n->z = e->pz;
            e->n->flags &= ~4;
        }
    }
    if (done >= 10) {
        o->flags &= ~0x10;
        PMF pm2 = &C::v7;
        if (pm2) {
            o->pm = pm2;
        }
    }
}

}
