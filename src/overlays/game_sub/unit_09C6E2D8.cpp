/* func_09C6E2D8_game_sub (0x09C6E2D8, 0x300 bytes), overlay game_sub.ovl.
 * Owns three pointer-to-member constants {0, -1, &C::m} in its .data
 * (D_09CE9FE0_game_sub, D_09CE9FF0_game_sub, D_09CEA000_game_sub, 12 bytes
 * each, 16 with padding) for func_09C6E5D8_game_sub, func_09C6EB10_game_sub
 * and func_09C6ED50_game_sub. Structure and member names are hypotheses.
 * The two kind tests are switches with `case 5: default:` sharing the
 * non-6 arm: the folded `== 5` compare leaves the dead `li v0, 5` of the
 * original (and the a0 reload before func_09C6EE58_game_sub).
 */
#include "unk_main.h"
#include "unk_nodes.h"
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
    void func_09C6E5D8_game_sub();
    void func_09C6EB10_game_sub();
    void func_09C6ED50_game_sub();
};
typedef void (C::*PMF)();

struct Ent {
    Vec pos;            /* 0x00 */
    Vec pos2;           /* 0x10 */
    char *child;        /* 0x20 */
    f32 f24;            /* 0x24 */
    char pad28[4];
    f32 f2C;            /* 0x2C */
    char pad30[2];
    s16 h32;            /* 0x32 */
    s16 h34;            /* 0x34 */
    s16 h36;            /* 0x36 */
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
    s16 h3A;            /* 0x3A */
    char pad3C[0xC];
    u32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[5];         /* 0x60 */
    char pad1A0[0x64];
    PMF pm204;          /* 0x204 */
    PMF pm210;          /* 0x210 */
};

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A631A0 *D_08A631A0;
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09C6E5D8_game_sub(Obj *obj);
void func_09C6EE58_game_sub(Obj *obj, s32 a);

void func_09C6E2D8_game_sub(Obj *obj) {
    Ent *e;
    s16 i;
    s16 n;
    PMF pm1;
    PMF pm2;
    PMF pm3;

    obj->h38 = 0;
    obj->h3A = 0;
    e = obj->ent;
    switch (obj->kind) {
    case 5:
    default:
        func_09C6EE58_game_sub(obj, 0);
        n = 5;
        break;
    case 6:
        n = 1;
        break;
    }
    for (i = 0; i < n; i++, e++) {
        switch (obj->kind) {
        case 5:
        default:
            e->h32 = i;
            e->h34 = -i * 5;
            e->h36 = func_088900C4(D_08A631A0, 1);
            vec_copy(&obj->pos, &e->pos2);
            break;
        case 6:
            e->h32 = i;
            e->h34 = 0;
            e->h36 = func_088900C4(D_08A631A0, 1);
            e->h38 = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
            e->f2C = 0.3f;
            e->f24 = 1.6 + 0.6f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            vec_copy(&obj->pos, &e->pos2);
            break;
        }
        e->child = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 12, (obj->flags & 4) != 0);
        if (e->child != 0) {
            e->child[0x20] = i;
            func_09C56DF8_game_sub(e->child, obj);
        }
    }
    func_09C6E5D8_game_sub(obj);
    pm1 = &C::func_09C6E5D8_game_sub;
    if (pm1) {
        obj->pm = pm1;
    }
    pm2 = &C::func_09C6EB10_game_sub;
    if (pm2) {
        obj->pm204 = pm2;
    }
    pm3 = &C::func_09C6ED50_game_sub;
    if (pm3) {
        obj->pm210 = pm3;
    }
}
}
