/* unit_09C890F0: 0x09C890F0-0x09C893B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C890F0_game_sub.
 */
#include "unk_ground.h"

/* func_09C890F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets flag 0x10 and counts the frames at +0x38;
 * past D_09CEEE30_game_sub[kind] clears the flag and stores &C::v7 at +0x4C.
 * Moves n = D_09CEEE10_game_sub[kind] 0x40-byte entries from +0xD0 (velocity
 * added to the position, spin, gravity and damping, ground height from
 * func_09C3DA00_game_sub ends an entry), copying the position to each
 * entry's object; when no entry is active clears flag 0x10 and stores
 * &C::v7 at +0x4C again.
 * Owns D_09CEEF40_game_sub and D_09CEEF50_game_sub (12 bytes each, the PMF
 * constants {0, 0x24, 0}, in use order).
 * Speed setting. Matching notes: declarations n, i, any, e; any = 0 and
 * e = o->ent before the count read; any an s32 tested as (u8)any == 0
 * (andi 0xFF); one static inline per PMF use.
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

typedef struct Child {
    char pad0[4];
    u32 flags;
    char pad8[8];
    Vec pos;
} Child;

typedef struct Ent {
    u8 active;
    char pad1[3];
    Child *child;
    char pad8[8];
    Vec vel;
    Vec pos;
    u16 h30;
    u16 h32;
    char pad34[0xC];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[0x13];
    s16 h38;
    char pad3A[0xE];
    u32 flags;
    PMF pm;
    char pad58[0x78];
    Ent ent[1];
} Obj;

extern "C" {

extern s16 D_09CEEE10_game_sub[];
extern s16 D_09CEEE30_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm1(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

static inline void set_pm2(Obj *o) {
    PMF pm = &C::v7;
    if (pm) {
        o->pm = pm;
    }
}

void func_09C890F0_game_sub(Obj *o) {
    s16 n;
    s16 i;
    s32 any;
    Ent *e;

    any = 0;
    e = o->ent;
    n = D_09CEEE10_game_sub[o->kind];
    o->flags |= 0x10;
    if (++o->h38 > D_09CEEE30_game_sub[o->kind]) {
        o->flags &= ~0x10;
        set_pm1(o);
    }
    for (i = 0; i < n; i++, e++) {
        if (e->child) {
            e->child->flags |= 4;
        }
        if (e->active) {
            any = 1;
            e->pos.x += e->vel.x;
            e->pos.y += e->vel.y;
            e->pos.z += e->vel.z;
            e->h30 -= 0x180;
            if (i == 0) {
                e->h32 += 0x200;
            } else {
                e->h32 -= 0x200;
            }
            e->vel.y += -2.5f;
            e->vel.x *= 0.9f;
            e->vel.y *= 0.9f;
            e->vel.z *= 0.9f;
            if (e->pos.y <= func_09C3DA00_game_sub(D_09D1A060_game_sub, &e->pos)) {
                e->active = 0;
            }
            if (e->child) {
                vec_copy(&e->pos, &e->child->pos);
                e->child->flags &= ~4;
            }
        }
    }
    if ((u8)any == 0) {
        o->flags &= ~0x10;
        set_pm2(o);
    }
}

}
