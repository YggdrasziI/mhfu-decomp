/* unit_09C5B1C0: 0x09C5B1C0-0x09C5B44C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C5B1C0_game_sub.
 * Owns its pointer-to-member constant (12 bytes, its .data) at 0x09CE6390
 * (split by splat as D_09CE6390_game_sub + D_09CE6398_game_sub).
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C5B1C0_game_sub: clears flag 0x10; when flag 2 is set, sets the
 * pointer to member at +0x4C to virtual slot 7 and returns. Otherwise, when
 * the owner is in a suitable state, sets flag 0x10 and, for each of the
 * D_09CE6360_game_sub[mode] records at +0x60, toggles its bit at +0x22,
 * builds a matrix and a vector with two helpers and stores the transformed
 * position. C++ for the pointer to member. Names are hypotheses.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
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

typedef struct Elem {
    char *target;
    char pad4[0xC];
    Vec pos;
    char pad20[2];
    s16 flags;
    char pad24[0xC];
} Elem;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    char pad10[0x14];
    u8 mode;
    char pad25[0x23];
    s32 flags;
    PMF pmf;
    char pad58[8];
    Elem elems[1];
} Obj;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s16 D_09CE6360_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864408(float, char *, s32);
extern void func_09C5B808_game_sub(Obj *o, Vec *v, Elem *e);
extern void func_09C5B4E8_game_sub(Obj *o, Mtx *m, Elem *e, u8 k);

void func_09C5B1C0_game_sub(Obj *o) {
    char *owner;
    Elem *e;
    s16 i;
    s16 n;
    Mtx m;
    Vec v;

    owner = o->owner;
    e = o->elems;
    o->flags &= ~0x10;
    if (!(bool)(o->flags & 2) == false) {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
        return;
    }
    if ((s32)((*(s32 *)(owner + 4) & 4) != 0) == 1 || (u8)func_08865BAC((UnkObj_A *)owner) == 0) return;
    if (D_089CC438->unk422 == 1) return;
    if (*(u8 *)(owner + 0x298) == 2 || *(u8 *)(owner + 0x298) == 6) return;
    if ((*(u16 *)(owner + 0x424) & 0x8000) == 0) {
        if (*(u16 *)(owner + 0x324) != 0x3FB) return;
        if (func_08864408(22.0f, owner + 0x80, 0)) return;
    }
    if (*(u16 *)(owner + 0x324) == 0x3FA) {
        if (!func_08864408(32.0f, owner + 0x80, 0)) return;
    }
    if (*(u16 *)(owner + 0x324) == 0x3C) goto end;
    else if (*(u16 *)(owner + 0x324) == 0x3D) {
    end:
        return;
    }
    o->flags |= 0x10;
    n = D_09CE6360_game_sub[o->mode];
    i = 0;
    if (n > 0) do {
        e->flags ^= 1;
        func_09C5B808_game_sub(o, &v, e);
        func_09C5B4E8_game_sub(o, &m, e, 0);
        vec_xform(&m, &v, &v);
        vec_add(&e->pos, &m.r[3], &v);
        if (e->flags & 1) {
            if (e->target != 0) {
                vec_copy(&e->pos, (Vec *)(e->target + 0x10));
            }
        }
        i++;
        e++;
    } while (i < n);
}
}
