/* func_09C62A68_game_sub: stores func_088900C4(D_08A631A0, 1) at +0x32 of
 * the destination, adds the source position to the destination position,
 * then (when the source has a model at +0xC) transforms it by the node matrix
 * func_08865F68 returns (VFPU asm blocks) and adds the node translation;
 * copies the position to +0x50 when n < 5 and calls func_09C648C8_game_sub
 * when n == 0. Names and structures are hypotheses read from the code.
 * The VFPU copy helper takes the source first (sets the a0/v1 registers).
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Src {
    char pad0[0xC];
    char *uC;
    Vec pos;
    char pad20[0x2A - 0x20];
    u8 u2A;
} Src;

typedef struct Dst {
    char pad0[0x10];
    Vec pos;
    char pad20[0x32 - 0x20];
    u16 u32;
    char pad34[0x50 - 0x34];
    Vec old;
} Dst;

extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_09C648C8_game_sub(Src *, Vec *);

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C62A68_game_sub(Src *a, Dst *b, s16 n) {
    Mtx *m;

    b->u32 = func_088900C4(D_08A631A0, 1);
    b->pos.x += a->pos.x;
    b->pos.y += a->pos.y;
    b->pos.z += a->pos.z;
    if (a->uC != 0) {
        m = func_08865F68((UnkObj_A *)a->uC, a->u2A);
        vec_xform(&b->pos, m, &b->pos);
        b->pos.x += m->r[3].x;
        b->pos.y += m->r[3].y;
        b->pos.z += m->r[3].z;
    }
    if (n < 5) {
        vec_copy(&b->pos, &b->old);
    }
    if (n == 0) {
        func_09C648C8_game_sub(a, &b->pos);
    }
}
