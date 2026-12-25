/* unit_09CC9E70: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC9E70_game_sub.
 * The two zero-store paths are separate goto targets after the body: one
 * shared block (or inline returns) leaves the second test as a plain bnez or
 * an inverted beqzl instead of the original bnezl with the store in its slot.
 */
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct {
    u16 kind;
    char pad2[2];
    s32 n;
    Vec *vecs;
} Def;

typedef struct Obj {
    Unk089BE1D0 base;
    Def *def;
    s16 h38;
    s16 h3A;
    f32 f3C;
    Vec v40;
} Obj;

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern void func_09CB22F8_game_sub(Vec *, s32, s32, f32, char *);
extern void func_09B65DE0(Unk09C18FD0 *, Vec *, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CC9E70_game_sub(Obj *o) {
    s32 a;
    s32 d;
    u16 t;

    a = func_0886A35C(D_08A62C7C, 0);
    d = a - func_0886A35C(D_08A62C7C, 1);
    t = (u16)(d / 300) + (u8)((char *)D_08A62C7C)[0x11D];
    if (o->def->kind == 1) {
        if (o->h3A >= 0) {
            o->h3A++;
            if (o->h3A >= 16) {
                o->h3A = -1;
            }
        }
    }
    if (--o->h38 > 0) {
        return;
    }
    if ((d & 0x40) == 0x40) {
        goto z1;
    }
    if ((d & 0x30) != 0) {
        goto z2;
    }
    if (D_089CC438->unk422 != 0) {
        return;
    }
    {
        Vec *src = &o->def->vecs[t % o->def->n];
        vec_copy(&o->v40, src);
    }
    if (o->def->kind == 0) {
        func_09CB22F8_game_sub(&o->v40, 0xF, 0x96, 0.7f, 0);
        func_09B65DE0(D_09C18FD0, &o->v40, 1, 0x82);
    } else if (o->def->kind == 1) {
        o->h3A = 0;
        o->f3C = 0.8f + 0.01f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40);
    }
    o->h38 = 300;
    return;
z1:
    o->h38 = 0;
    return;
z2:
    o->h38 = 0;
}
