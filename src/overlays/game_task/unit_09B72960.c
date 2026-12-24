/* unit_09B72960: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72960_game_task.
 * Moves the drawing part of the object 25 units behind it, against its
 * direction at +0xA0. Names are hypotheses read from the code.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Part {
    s32 w0;
    s32 flags;
    char pad8[0x18];
    Vec pos;
} Part;

typedef struct Trail {
    Part *part;
    s16 h4, h6, h8;
} Trail;

typedef struct Sub {
    u8 b0, b1;
    char pad2[0x22];
    s16 h24;
    char pad26[0x16];
    Trail trail;
} Sub;

typedef struct Obj {
    char pad0[0x18];
    u16 h18;
    char pad1A[0x26];
    Vec pos;
    char pad50[0x50];
    Vec dir;
    char padB0[0x40];
    Sub sub;
} Obj;

extern Unk089CC438 *D_089CC438;
extern void func_09C85948(Vec *, s32, s8, s8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B72960_game_task(Obj *o) {
    Vec v;
    Sub *sub = &o->sub;
    Trail *t = &sub->trail;

    vec_copy(&o->dir, &v);
    vec_normalize(&v);
    v.x *= -25.0f;
    v.y *= -25.0f;
    v.z *= -25.0f;
    switch (o->sub.b1) {
    case 1:
        sub->h24++;
        if (sub->h24 == 1 && o->h18 == cur_id((char *)D_089CC438)) {
            func_09C85948(&o->pos, 3, 0, 1);
        }
        break;
    }
    t->h6++;
    if (t->part != 0) {
        t->part->pos.x = o->pos.x + v.x;
        t->part->pos.y = o->pos.y + v.y;
        t->part->pos.z = o->pos.z + v.z;
        t->part->flags &= ~4;
    }
}
