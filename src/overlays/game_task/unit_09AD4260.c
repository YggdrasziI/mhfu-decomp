/* unit_09AD4260: 0x09AD4260-0x09AD4318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4260_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09AD4260_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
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

s32 func_09AD4260_game_task(Unk09AC46B0 *self) {
    s32 i;
    char *e;
    f32 d;

    for (i = 0; i < 32; i++) {
        e = (char *)D_09C121B0_game_task->unk108[i];
        if (e == 0) {
            continue;
        }
        if (*(u16 *)(e + 0x18) != self->unk29A) {
            continue;
        }
        if ((*(u8 *)(e + 0x16) & 1) == 0) {
            continue;
        }
        dist3((Vec *)((char *)self + 0x200), (Vec *)e, &d);
        if (d <= *(f32 *)(e + 0x10) && *(s16 *)(e + 0x1A) >= 0x23A) {
            return 1;
        }
    }
    return 0;
}
