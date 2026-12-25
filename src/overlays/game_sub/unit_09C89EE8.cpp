/* unit_09C89EE8: 0x09C89EE8-0x09C8A3CC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C89EE8_game_sub.
 */
#include "unk_village.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09C89EE8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame update of an effect object bound to an
 * owner: ends (clears flag 0x10 of +0x48 and stores &C::v7 at +0x4C when
 * __ptmf_test passes) when flag 2 is set, the owner byte +0x1D4 is 2, the
 * owner byte +0x298 is 3 (mode +0x2B), or a global flag is set with kind 2
 * and func_09C1C108_game_sub >= 3. Otherwise sets flag 0x10, marks the child
 * at +0x44, builds an offset (key track D_09CEF188_game_sub while the owner
 * mode is 0, then a per-owner table D_09CEEF90_game_sub or
 * D_09CEF108_game_sub), transforms it by a bone matrix (func_08865F68) or the
 * matrix at D_089CBBE4 + 0xC80 and places the child at the node position
 * plus that offset. Timer +0x38 limited to 60.
 * Owns five pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes each, 16-byte stride: 0x09CEF2F8, 0x09CEF308, 0x09CEF318,
 * 0x09CEF328, 0x09CEF338). C is a placeholder class.
 * Matching notes: one inline finish helper per PMF use, each followed by
 * `return;`; the clamp is written inside the call argument; v.z is read
 * into a float local just before its add (float register order).
 * Structure and member names are hypotheses read from the code.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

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
    u32 flags;          /* 0x04 */
    char pad8[8];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Owner {
    char pad0[0x1D4];
    u8 b1D4;            /* 0x1D4 */
    char pad1D5[0x1E8 - 0x1D5];
    u8 b1E8;            /* 0x1E8 */
    char pad1E9[0x298 - 0x1E9];
    u8 b298;            /* 0x298 */
    char pad299[0x512 - 0x299];
    s8 b512;            /* 0x512 */
    char pad513[0x57A - 0x513];
    s8 b57A;            /* 0x57A */
} Owner;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;       /* 0x0C */
    char pad10[0x14];
    u8 kind;            /* 0x24 */
    char pad25[4];
    u8 b29;             /* 0x29 */
    char pad2A;
    u8 b2B;             /* 0x2B */
    char pad2C[0xC];
    s16 h38;            /* 0x38 */
    s16 h3A;            /* 0x3A */
    char pad3C[8];
    Child *child;       /* 0x44 */
    u32 flags;          /* 0x48 */
    PMF pmf;            /* 0x4C */
} Obj;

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

static inline void vec_xform(Mtx *m, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void finish1(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish2(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish3(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish4(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline void finish5(Obj *o) {
    o->flags &= ~0x10;
    {
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
    }
}

static inline bool test2(Obj *o) {
    return (o->flags & 2) != 0;
}

static inline u8 get_mode(Owner *ow) {
    if (ow->b57A == 0 && ow->b512 == 0) {
        return 0;
    }
    if (ow->b512 != 0) {
        return 2;
    }
    if (ow->b57A != 0) {
        return 1;
    }
    return 0;
}

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern Vec *D_09CEEF90_game_sub[];
extern Vec *D_09CEF108_game_sub;
extern char D_09CEF188_game_sub[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern void func_08865F24(Owner *, Vec *, s16);
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_09C1C108_game_sub(Unk09CFB898 *);

void func_09C89EE8_game_sub(Obj *o) {
    Vec pos;
    Vec v;
    Owner *ow;
    Mtx *m;
    Vec *ofs;
    s16 t;
    u8 mode;
    f32 z;

    if (!test2(o) == 0) {
        finish1(o);
        return;
    }
    if (o->owner->b1D4 == 2) {
        finish2(o);
        return;
    }
    if (o->b2B != 0 && (ow = o->owner)->b298 == 3) {
        finish3(o);
        return;
    }
    if (((D_089CC438->unk6AF14 & 1) != 0) == 1 && o->kind == 2
        && func_09C1C108_game_sub(D_09CFB898_game_sub) > 2) {
        finish4(o);
        return;
    }
    {
        o->flags |= 0x10;
        if (o->child != 0) {
            o->child->flags |= 4;
        }
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        if (o->b2B != 0) {
            mode = get_mode(ow);
            if (mode == 0) {
                if (++o->h38 > 60 || o->b29 == 0) {
                    o->h38 = 60;
                    o->b29 = 0;
                    return;
                }
                t = o->h38;
                func_08852114(D_089CC438, D_09CEF188_game_sub, &v, (f32)(t > 15 ? 15 : t));
            } else {
                o->b29 = mode;
                o->h38 = 0;
            }
            func_08865F24(ow, &pos, o->h3A);
            m = func_08865F68(ow, o->h3A);
            ofs = D_09CEEF90_game_sub[ow->b1E8];
        } else {
            if (++o->h38 > 60) {
                finish5(o);
                return;
            }
            func_08865F24(o->owner, &pos, o->h3A);
            m = (Mtx *)D_089CBBE4->unkC80;
            ofs = D_09CEF108_game_sub;
        }
        v.x += ofs->x;
        v.y += ofs->y;
        z = v.z;
        v.z = z + ofs->z;
        vec_xform(m, &v);
        if (o->child != 0) {
            vec_add(&v, &pos, &o->child->pos);
            o->child->flags &= ~4;
        }
    }
}

}
