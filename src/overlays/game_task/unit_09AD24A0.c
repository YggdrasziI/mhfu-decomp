/* unit_09AD24A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD24A0_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AD24A0_game_task (game_task.ovl, ULES01213)
 *
 * Returns 1 when the object is within the horizontal radius of one of the 32
 * area records of its map whose flag 2 is set.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

s32 func_09AD24A0_game_task(Unk09AC46B0 *self) {
    s32 i;
    char *e;
    Vec a;
    Vec b;
    f32 d;

    for (i = 0; i < 32; i++) {
        e = (char *)D_09C121B0_game_task->unk108[i];
        if (e == 0) {
            continue;
        }
        if (*(u16 *)(e + 0x18) != self->unk29A) {
            continue;
        }
        if (!(*(u8 *)(e + 0x16) & 2)) {
            continue;
        }
        if (self->unk280 != 0 && self->unk280 != 1) {
            continue;
        }
        if (self->unk53D >= 0x80) {
            continue;
        }
        vec_copy((Vec *)e, &a);
        vec_copy((Vec *)&self->unk200, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        dist3(&a, &b, &d);
        if (d <= *(f32 *)(e + 0x10)) {
            return 1;
        }
    }
    return 0;
}
