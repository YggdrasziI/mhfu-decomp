/* unit_09B32A68: 0x09B32A68-0x09B32B50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B32A68_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B32A68_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 a;
    f32 b;
} Pair;

extern "C" {
extern Pair *D_09BF45E0_game_task[];
u8 func_09B32A68_game_task(Unk089BCC44 *self);
}

u8 func_09B32A68_game_task(Unk089BCC44 *self) {
    Unk089BCC44_790 *s = &self->unk790;
    Pair *tbl = D_09BF45E0_game_task[self->unk790.unk4B];
    u8 r = 0;
    f32 v;
    s32 i;

    if (tbl == 0) {
        return r;
    }
    v = s->unk46;
    if (v != 0.0f && v != 1.0f) {
        i = 1;
        do {
            Pair *e = &tbl[i];
            if (v > e->a && e->a != 0.0f) {
                i++;
            } else {
                if (e->a == 0.0f) {
                    r = 4;
                    break;
                }
                self->unk240.z = (e->b - e[-1].b) / ((e->a - e[-1].a) / self->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
    return r;
}
