/* unit_09C9B4C0: 0x09C9B4C0-0x09C9B9F0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9B4C0_game_sub.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C9B4C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). With no owner (+0x0C), clears flag 0x10 and
 * stores &C::v7 at +0x4C when __ptmf_test passes. Otherwise sets flag 0x10
 * and animates D_09CF3480_game_sub[kind] 0x50-byte entries from +0x60:
 * counts each entry's timer up to its limit (all done: same finish), kind 0
 * plays keys D_09CF3610/D_09CF3550_game_sub[i] (alpha byte from the second),
 * turns the angle by D_09CF34A0_game_sub[i] degrees and makes the entry
 * fall; kind 1 offsets by the owner position (func_08865F24) on the first
 * frame, falls and plays key D_09CF3628_game_sub. Child positions follow.
 * Owns two pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes each): 0x09CF3670 (split by splat as D_09CF3670_game_sub +
 * D_09CF3678_game_sub) and 0x09CF3680 (D_09CF3680_game_sub +
 * D_09CF3688_game_sub). C is a placeholder class.
 * Speed setting. Matching notes: one inline finish helper per PMF use; the
 * entry pointer step is written before the "all done" test so that it
 * fills the `bne` slot.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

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
    char pad00[4];
    u16 h4;             /* 0x04 */
    s16 h6;             /* 0x06 */
    f32 f8;             /* 0x08 */
    char pad0C[4];
    Vec v10;            /* 0x10 */
    Vec pos;            /* 0x20 */
    Vec vel;            /* 0x30 */
    char pad40;
    u8 b41;             /* 0x41 */
    s16 h42;            /* 0x42 */
    f32 f44;            /* 0x44 */
    Child *child;       /* 0x48 */
    char pad4C[4];
};

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    char pad10[0x14];
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    char pad2A[0x1E];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
};

static inline void finish1(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

static inline void finish2(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
    }
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 D_09CF3480_game_sub[];
extern f32 D_09CF34A0_game_sub[];
extern u8 D_09CF34B8_game_sub[];
extern char *D_09CF3550_game_sub[];
extern char *D_09CF3610_game_sub[];
extern char D_09CF3628_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

void func_09C9B4C0_game_sub(Obj *o) {
    f32 a;
    Vec v;
    Ent *e;
    u8 done;
    u8 i;
    char *k;

    e = o->ent;
    done = 0;
    if (o->owner == 0) {
        finish1(o);
        return;
    }
    o->flags |= 0x10;
    for (i = 0; i < D_09CF3480_game_sub[o->kind]; i++) {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        if (++e->h6 >= e->h42) {
            done++;
            e++;
            if (done == D_09CF3480_game_sub[o->kind]) {
                finish2(o);
                return;
            }
            continue;
        }
        switch (o->kind) {
        case 0:
            if (i == 0 || i == 4) {
                if (e->pos.y < e->f44 - 20.0f) {
                    e->h42 = 0;
                }
            }
            k = D_09CF3610_game_sub[i];
            if (k != 0) {
                func_08852114(D_089CC438, k, &e->v10, (f32)e->h6);
            }
            func_08852618(D_089CC438, D_09CF3550_game_sub[i], &a, (f32)e->h6);
            e->b41 = (u32)(255.0f * a);
            if (o->b29 == 0) {
                e->h4 += (u16)((s32)(0.5f + 65536.0f * D_09CF34A0_game_sub[i] / 360.0f) & 0xFFFF);
            } else {
                e->h4 -= (u16)((s32)(0.5f + 65536.0f * D_09CF34A0_game_sub[i] / 360.0f) & 0xFFFF);
            }
            if (D_09CF34B8_game_sub[i] != 0) {
                e->pos.y -= e->f8;
                if (e->f8 < 20.0f) {
                    e->f8 += 2.0f;
                }
            }
            e->pos.y -= e->f8;
            vec_add(&e->pos, &e->vel, &e->pos);
            break;
        case 1:
            if (e->h6 > 0) {
                if (e->h6 == 1) {
                    func_08865F24((UnkObj_A *)o->owner, &v, 2);
                    e->pos.x += v.x;
                    e->pos.y += v.y - 50.0f;
                    e->pos.z += v.z;
                }
                e->pos.y -= e->f8;
                if (e->f8 < 8.0f) {
                    e->f8 += 0.5f;
                }
                func_08852114(D_089CC438, D_09CF3628_game_sub, &e->v10, (f32)e->h6);
            }
            break;
        }
        if (e->child != 0) {
            vec_copy(&e->pos, &e->child->pos);
            e->child->flags &= ~4;
        }
        e++;
    }
}

}
