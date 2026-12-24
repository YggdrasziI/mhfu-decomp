/* func_09C6E5D8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets flag 0x10, counts the halfword at 0x38 up
 * to a limit (0x7E, or 0x3C for kind 6), then clears the flag and stores
 * the pointer to member &C::v7 at 0x4C if __ptmf_test passes. Otherwise
 * animates n 0x40-byte entries from +0x60 through func_08852114 /
 * func_08852618 with the keys D_09CE9E38_game_sub[sel], [sel + 1].
 * Owns the pointer-to-member constant D_09CEA010_game_sub {0, 0x24, 0}
 * (12 bytes, split by splat as D_09CEA010_game_sub + D_09CEA018_game_sub)
 * in its .data.
 * Speed setting. Matching notes: kind tests with a dead `addiu v1, 5` are
 * switches `case 5: default:` / `case 6:`; the key local `kk` is assigned
 * three times (first-loop child pointer, both keys) so that copy
 * propagation keeps the key loads ahead of the float argument.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

struct Child {
    char pad00[4];
    u32 flags;          /* 0x04 */
    char pad08[8];
    Vec pos;            /* 0x10 */
};

struct Ent {
    Vec v;              /* 0x00 */
    Vec pos;            /* 0x10 */
    Child *child;       /* 0x20 */
    f32 f24;            /* 0x24 */
    f32 f28;            /* 0x28 */
    f32 f2C;            /* 0x2C */
    char pad30[2];
    s16 h32;            /* 0x32 */
    s16 h34;            /* 0x34 */
    u16 h36;            /* 0x36 */
    s16 h38;            /* 0x38 */
    char pad3A[6];
};

struct Obj {
    char pad00[0x10];
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 kind;            /* 0x24 */
    char pad25[0x13];
    s16 h38;            /* 0x38 */
    char pad3A[0xE];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char *D_09CE9E38_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);
void func_09C6EE58_game_sub(Obj *o, s32 arg1);

void func_09C6E5D8_game_sub(Obj *o) {
    s16 dur;
    s16 n;
    s16 sel;
    char *kk;
    s16 i;
    Ent *e;
    s16 lim;
    f32 f;

    o->flags |= 0x10;
    e = o->ent;
    switch (o->kind) {
    case 5:
    default:
        n = 5;
        lim = 0x7E;
        dur = 0x15;
        if (o->h38 < 90 && o->h38 % 20 == 0) {
            func_09C6EE58_game_sub(o, 1);
        }
        break;
    case 6:
        lim = 0x3C;
        n = 1;
        dur = lim;
        break;
    }
    if (++o->h38 > lim) {
        o->flags &= ~0x10;
        {
            PMF pm = &C::v7;
            if (pm) {
                o->pm = pm;
            }
        }
        return;
    }
    for (i = 0; i < n; i++) {
        kk = (char *)e->child;
        if (kk != 0) {
            ((Child *)kk)->flags |= 4;
        }
        e++;
    }
    e = o->ent;
    for (i = 0; i < n; i++) {
        switch (o->kind) {
        case 5:
        default:
            sel = 0;
            break;
        case 6:
            sel = 2;
            break;
        }
        if (++e->h34 <= 0) {
            e++;
            continue;
        }
        if (e->h34 == 1) {
            if (o->kind == 5) {
                if (o->h38 < 50) {
                    e->f24 = 4.0f + 4.0f * ((f32)o->h38 / 50.0f);
                } else {
                    e->f24 = 8.0f;
                }
                if (o->h38 < 90) {
                    e->f2C = 1.0f;
                } else {
                    f = 1.0f - (f32)(o->h38 - 90) / 15.0f;
                    e->f2C = f;
                    if (f < 0.0f) {
                        e->f2C = 0.0f;
                    }
                }
                e->h36 = func_088900C4(D_08A631A0, 1);
                e->h38 = 0xFFFF & (s32)(0.5f + 65536.0f * (0.002f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
                vec_copy(&o->pos, &e->pos);
            }
        } else if (e->h34 > dur) {
            if (o->kind == 5) {
                if (o->h38 < 105) {
                    e->h34 = -4;
                    e->h32 += 5;
                }
            }
            e++;
            continue;
        }
        kk = D_09CE9E38_game_sub[sel];
        func_08852114(D_089CC438, (f32)e->h34, kk, &e->v);
        kk = D_09CE9E38_game_sub[(s16)(sel + 1)];
        func_08852618(D_089CC438, (f32)e->h34, kk, &e->f28);
        e->f28 *= e->f2C;
        switch (o->kind) {
        case 5:
        default:
            e->pos.y += 40.0f * e->f24 / 21.0f;
            break;
        case 6:
            e->pos.y += e->f24 * (0.5f + 0.00025f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            break;
        }
        e->h36 += (u16)e->h38;
        if (e->child != 0) {
            vec_copy(&e->pos, &e->child->pos);
            e->child->flags &= ~4;
        }
        e++;
    }
}
}
