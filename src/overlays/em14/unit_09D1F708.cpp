/* unit_09D1F708: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F708_em14.
 * Same code as func_09B32A68_game_task (src/overlays/game_task/unit_09B32A68.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1F708_em14 (em14.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 a;
    f32 b;
} Pair;

extern "C" {
extern Pair *D_09D2AF68_em14[];
s32 func_09D1F708_em14(Unk089BBD80 *self);
}

s32 func_09D1F708_em14(Unk089BBD80 *self) {
    Unk089BBD80_790 *s = &self->unk790;
    Pair *tbl = D_09D2AF68_em14[self->unk790.unk63];
    s32 r = 0;
    f32 v;
    s32 i;

    if (tbl == 0) {
        return r;
    }
    v = s->unk64;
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
