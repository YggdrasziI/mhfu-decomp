/* unit_09CA5EE8: 0x09CA5EE8-0x09CA6018, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5EE8_game_sub.
 */
#include "unk_main.h"

/* func_09CA5EE8_game_sub (game_sub.ovl, ULES01213)
 *
 * Copies the position at +0x10 of the first argument to +0x30 of the second,
 * then sets the second record up according to its kind byte (0, 1 or 2).
 * Names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Src {
    char pad0[0x10];
    Vec pos;
    char pad20[0x1C];
    f32 f3C;
} Src;

typedef struct Obj {
    u8 kind;
    u8 b1;
    char pad2[6];
    u16 h8;
    char padA[4];
    s16 hE;
    char pad10[1];
    u8 b11;
    char pad12[2];
    f32 f14;
    f32 f18;
    char pad1C[0x14];
    Vec pos;
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CA5EE8_game_sub(Src *a, Obj *b) {
    f32 y = b->pos.y;
    f32 t;

    vec_copy(&a->pos, &b->pos);
    switch (b->kind) {
    case 0:
        b->b11 = 0;
        b->f14 = a->f3C;
        b->pos.y = y;
        break;
    case 1:
        b->b11 = 1;
        b->h8 = func_088900C4(D_08A631A0, 1);
        b->hE = 0x5B;
        b->b1 = func_088900C4(D_08A631A0, 1) & 1;
        t = a->f3C;
        b->f14 = t;
        b->f18 = 20.0f * t;
        break;
    case 2:
        b->b11 = 1;
        b->h8 = func_088900C4(D_08A631A0, 1);
        b->hE = 0x5B;
        b->b1 = func_088900C4(D_08A631A0, 1) & 1;
        b->f14 = 0.5f * a->f3C;
        b->f18 = 15.0f * b->f14;
        break;
    }
}
