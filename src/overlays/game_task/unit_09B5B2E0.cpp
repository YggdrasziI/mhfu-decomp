/* unit_09B5B2E0: 0x09B5B2E0-0x09B5B3D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B2E0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B5B2E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09BF6858_game_task[];
u8 func_09B5B2E0_game_task(Unk089BCF38 *self);
}

u8 func_09B5B2E0_game_task(Unk089BCF38 *self) {
    f32 *tbl;
    Unk089BCF38_790 *sub;
    f32 x;
    f32 a;
    f32 *e;
    s32 i;
    u8 ret;

    sub = &self->unk790;
    tbl = D_09BF6858_game_task[self->unk790.unk33];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    x = sub->unk34;
    if (x == 0.0f || x == 1.0f) {
        self->unk240.z = tbl[1];
    } else {
        i = 1;
        do {
            e = &tbl[i * 2];
            a = e[0];
            if (x > a && a != 0.0f) {
                i++;
            } else {
                if (a == 0.0f) {
                    ret = 4;
                    break;
                }
                self->unk240.z = (e[1] - e[-1]) / ((a - e[-2]) / self->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
    return ret;
}
