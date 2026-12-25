/* unit_09AC76C8: 0x09AC76C8-0x09AC7908, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC76C8_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

/* func_09AC76C8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C121B0 *D_09C121B0_game_task;

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

s32 func_09AC76C8_game_task(Unk09AC46B0 *self, char *other) {
    s8 i;
    char *e;
    u8 k;
    f32 d;

    if (D_09C121B0_game_task->unk80 == 0) {
        return 0;
    }
    if (*(s8 *)&self->unk4B4 != 0) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        e = ((char **)D_09C121B0_game_task)[i];
        if (e == 0) {
            continue;
        }
        if (e == other) {
            continue;
        }
        if (*(u16 *)(e + 0x18) != self->unk29A) {
            continue;
        }
        switch (*(u8 *)(e + 0x16)) {
        case 0:
            k = self->unk1E8;
            if (k != 16 && k != 35 && k != 27) {
                continue;
            }
            break;
        case 1:
            if (self->unk1E8 != 9) {
                continue;
            }
            break;
        case 2:
            k = self->unk1E8;
            if (k != 12 && k != 70 && k != 25) {
                continue;
            }
            break;
        case 3:
            k = self->unk1E8;
            if (k != 51 && k != 84 && k != 61) {
                continue;
            }
            break;
        case 4:
            k = self->unk1E8;
            if (k != 51 && k != 84 && k != 61) {
                continue;
            }
            break;
        }
        dist3((Vec *)&self->unk200, (Vec *)e, &d);
        if (*(f32 *)(e + 0x10) >= d) {
            vec_set((Vec *)((char *)self + 0x5E0), *(f32 *)(e + 0), *(f32 *)(e + 4), *(f32 *)(e + 8), 0.0f);
            return 1;
        }
    }
    return 0;
}
