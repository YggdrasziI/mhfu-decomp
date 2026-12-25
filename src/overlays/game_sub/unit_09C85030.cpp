/* unit_09C85030: 0x09C85030-0x09C852C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85030_game_sub.
 */
#include "unk_ground.h"

/* func_09C85030_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Counts the frames at +0x38; past 150 clears flag
 * 0x10 and stores &C::func_09C85600_game_sub ({0, -1, func}) at +0x4C.
 * Otherwise sets flag 0x10 and moves n = D_09CED888_game_sub[kind] 0x40-byte
 * entries from +0x60 (velocity added to the position, gravity, spin, ground
 * height from func_09C3DA00_game_sub, bounce while the counter at +4 stays
 * non-negative), copying the position to each entry's object; when every
 * entry is done (+4 == -1) clears flag 0x10 and stores the same pointer to
 * member at +0x4C.
 * Owns D_09CEDAC8_game_sub and D_09CEDAD8_game_sub (12 bytes each, the PMF
 * constants, in use order; 8-byte aligned, 0x09CEDAD4 is padding).
 * Speed setting. Matching notes: e assigned before n; n an s32 local;
 * declarations n, e, i, done; the spin step read through an s32 local
 * (loads 0x3C before 0x3A, adds 0x3A first); one static inline per PMF use.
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
    void func_09C85600_game_sub();
};
typedef void (C::*PMF)();

typedef struct Ent {
    char *obj;
    s16 h4;
    char pad6[0xA];
    Vec vel;
    Vec pos;
    char pad30[0xA];
    u16 h3A;
    u16 h3C;
    char pad3E[2];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[0x13];
    s16 h38;
    char pad3A[0xE];
    u32 flags;
    PMF pm;
    char pad58[8];
    Ent ent[1];
} Obj;

extern "C" {

extern s16 D_09CED888_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);

static inline void set_pm1(Obj *o) {
    PMF pm = &C::func_09C85600_game_sub;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &C::func_09C85600_game_sub;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C85030_game_sub(Obj *o) {
    s32 n;
    Ent *e;
    s16 i;
    s16 done;
    f32 y;

    e = o->ent;
    n = D_09CED888_game_sub[o->kind];
    if (++o->h38 > 150) {
        o->flags &= ~0x10;
        set_pm1(o);
        return;
    }
    done = 0;
    i = 0;
    o->flags |= 0x10;
    for (; i < n; i++, e++) {
        if (e->obj) {
            *(u32 *)(e->obj + 4) |= 4;
        }
        if (e->h4 == -1) {
            done++;
            continue;
        }
        e->pos.x += e->vel.x;
        e->pos.y += e->vel.y;
        e->pos.z += e->vel.z;
        e->vel.y += -9.8f;
        {
            s32 d = e->h3C;
            e->h3A += d;
        }
        y = func_09C3DA00_game_sub(D_09D1A060_game_sub, &e->pos);
        if (e->pos.y <= y) {
            if (--e->h4 < 0) {
                continue;
            }
            e->pos.y = y;
            e->vel.y *= -0.5f;
        }
        if (e->obj) {
            *(f32 *)(e->obj + 0x10) = e->pos.x;
            *(f32 *)(e->obj + 0x14) = e->pos.y;
            *(f32 *)(e->obj + 0x18) = e->pos.z;
            *(u32 *)(e->obj + 4) &= ~4;
        }
    }
    if (done >= n) {
        o->flags &= ~0x10;
        set_pm2(o);
    }
}

}
