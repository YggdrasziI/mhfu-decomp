/* unit_09AF4120: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4120_lobby_task.
 * Owns five pointers to virtual member at 0x09B0D950, 0x09B0D960, 0x09B0D970,
 * 0x09B0D980 and 0x09B0D990 ({0, 0x24, 0} (C::v7), 12 bytes each, 8-aligned) and its
 * jump table at 0x09B0FCE8 (6 words).
 */
#include "unk_village.h"
#include "unk_game.h"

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

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    PMF pm;
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec turn;
    Vec ang;
    f32 sx, sy, sz, grow;
    char *scaleKeys;
    char *colKeys;
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09CFB898 *D_09CFB898;
extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09AF44E0_lobby_task(Obj *);

static inline void store_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void func_09AF4120_lobby_task(Obj *o) {
    Vec ofs;

    vec_add(&o->ang, &o->turn, &o->ang);
    if (o->scaleKeys != 0) {
        func_08852114(D_089CC438, (f32)o->h38, o->scaleKeys, (Vec *)&o->sx);
    }
    vec_scale(&o->speed, &ofs, (f32)o->h38);
    vec_add(&ofs, &o->base, &o->pos);
    switch (o->kind) {
    case 0:
        if (func_09C1C108(D_09CFB898) != 2) {
            o->flags &= ~0x10;
            store_pm(o, &C::v7);
            return;
        }
        break;
    case 1:
        break;
    case 2:
    case 3:
        if (func_09C1C108(D_09CFB898) != 6) {
            o->flags &= ~0x10;
            store_pm(o, &C::v7);
            return;
        }
        o->sx *= o->grow;
        o->sy *= o->grow;
        o->sz *= o->grow;
        break;
    case 4:
        if (func_09C1C108(D_09CFB898) != 5 && func_09C1C108(D_09CFB898) != 7) {
            o->flags &= ~0x10;
            store_pm(o, &C::v7);
            return;
        }
        break;
    case 5:
        if (func_09C1C108(D_09CFB898) != 2) {
            o->flags &= ~0x10;
            store_pm(o, &C::v7);
            return;
        }
        func_09AF44E0_lobby_task(o);
        break;
    }
    vec_copy(&o->pos, (Vec *)(o->node + 0x10));
    o->h38++;
    if (o->h38 > o->life || (s32)((o->flags & 8) != 0) == 1) {
        store_pm(o, &C::v7);
        o->flags &= ~0x10;
    }
}

}
