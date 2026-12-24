/* unit_09C79090: func_09C79090_game_sub (game_sub.ovl, ULES01213) */
#include "unk_main.h"
#include "unk_game.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Src {
    char pad0[0x10];
    Vec pos;
    char pad20[0x3C - 0x20];
    f32 scale;
} Src;

typedef struct Dst {
    char pad0[0x10];
    Vec pos;
    char pad20[0x32 - 0x20];
    s16 h32;
    s16 h34;
    s16 h36;
    s16 h38;
} Dst;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C79090_game_sub(Src *a, Dst *b) {
    u16 r;

    vec_copy(&a->pos, &b->pos);
    r = func_088900C4(D_08A631A0, 1);
    b->h32 = -15;
    b->pos.x += a->scale * (5.0f * func_088526F8(D_089CC438));
    b->pos.z += a->scale * (5.0f * func_088526F8(D_089CC438));
    b->h34 = r & 1;
    b->h36 = r;
    b->h38 = 91;
    if ((r >> 1) & 1) {
        b->h38 = -b->h38;
    }
}
