/* func_09C96E30_game_sub: two-state timer. State 0 draws a random delay from
 * the table D_09CF2538_game_sub, clears a vector and copies another; state 1
 * counts the delay down and clears the state when it reaches zero. Field
 * names are hypotheses read from the code. */
#include "unk_main.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern u16 func_088900C4(Unk08A631A0 *a, s32 b);
extern Unk08A631A0 *D_08A631A0;
extern s8 D_09CF2538_game_sub[];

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C96E30_game_sub(char *o) {
    char *p = o + 0x60;

    switch (*(u8 *)(o + 0x2A)) {
    case 0:
        *(u8 *)(o + 0x2A) = *(u8 *)(o + 0x2A) + 1;
        *(u8 *)(p + 0x61) = 0;
        *(s16 *)(o + 0x38) = D_09CF2538_game_sub[(u16)func_088900C4(D_08A631A0, 1) & 3] * 30;
        vec_set((Vec *)(p + 0x20), 0.0f, 0.0f, 0.0f, 0.0f);
        vec_copy((Vec *)(p + 0x10), (Vec *)(o + 0x10));
        break;
    case 1:
        if ((f32)--*(s16 *)(o + 0x38) <= 0.0f) {
            *(u8 *)(o + 0x29) = 0;
            *(u8 *)(o + 0x2A) = 0;
        }
        break;
    }
}
