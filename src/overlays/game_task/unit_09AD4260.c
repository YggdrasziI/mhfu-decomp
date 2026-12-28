/* unit_09AD4260: 0x09AD4260-0x09AD4318, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4260_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09AD4260_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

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
    Unk09AB38F0_1 *e;
    f32 d;

    for (i = 0; i < 32; i++) {
        e = D_09C121B0_game_task->unk108[i];
        if (e == 0) {
            continue;
        }
        if (e->unk18 != self->unk29A) {
            continue;
        }
        if ((e->unk16 & 1) == 0) {
            continue;
        }
        dist3(&self->unk200, &e->unk0, &d);
        if (d <= e->unk10 && e->unk1A >= 0x23A) {
            return 1;
        }
    }
    return 0;
}
