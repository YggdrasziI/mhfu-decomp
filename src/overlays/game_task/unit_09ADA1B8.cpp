/* unit_09ADA1B8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA1B8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09ADA1B8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

extern "C" u8 func_09ACC350_game_task(char *self, u8 a, u8 b);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline bool same_area(Unk09AC46B0 *a, UnkObj_A *b) {
    return a->unk29A == b->unk29A;
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

extern "C" u8 func_09ADA1B8_game_task(Unk09AC46B0 *self, u16 id, f32 range, s32 mode) {
    Vec a;
    Vec b;
    UnkObj_A *e;
    s32 i;

    for (i = 0; i < 20; i++) {
        e = (UnkObj_A *)get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if ((bool) (e->unk4 & 1) != 0) {
            if (mode == 1) {
                if ((u8)func_09ACC350_game_task((char *)self, e->unk1E8, id) == 0) {
                    continue;
                }
            } else if (e->unk1E8 != id) {
                continue;
            }
            if (same_area(self, e) != 0 &&
                e->unk280 != 2) {
                vec_copy(&a, (Vec *)((char *)self + 0x200));
                vec_copy(&b, (Vec *)&e->unk200);
                a.y = 0.0f;
                b.y = 0.0f;
                if (vec_dist(&a, &b) <= range) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
