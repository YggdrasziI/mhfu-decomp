/* unit_09AF9DB0: 0x09AF9DB0-0x09AF9E78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9DB0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AF9DB0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
u8 func_09AF9DB0_game_task(Unk09AC46B0 *self);
}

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

u8 func_09AF9DB0_game_task(Unk09AC46B0 *self) {
    Unk088CE05C *p;
    f32 d;

    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (p != 0) {
        if ((u8)func_08865BAC(self) == 1 && self->unk29A == p->unk29A) {
            dist3((Vec *)&self->unk200, (Vec *)&p->unk200, &d);
            if (d <= 500.0f) {
                return 1;
            }
        }
    }
    return 0;
}
