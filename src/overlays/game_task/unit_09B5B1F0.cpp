/* unit_09B5B1F0: 0x09B5B1F0-0x09B5B2E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B1F0_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B5B1F0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09BF6738_game_task[];
u8 func_09B5B1F0_game_task(Unk089BCF38 *self);
}

u8 func_09B5B1F0_game_task(Unk089BCF38 *self) {
    f32 *tbl;
    Unk089BCF38_790 *sub;
    f32 t;
    f32 *e;
    s32 i;
    u8 ret;

    sub = &self->unk790;
    tbl = D_09BF6738_game_task[self->unk790.unk33];
    ret = 0;
    if (tbl == 0) {
        return ret;
    } else {
        t = sub->unk34;
        if (t == 0.0f || t == 1.0f) {
            self->unk240.y = tbl[1];
        } else {
            i = 1;
            do {
                e = tbl + i * 2;
                if (t > e[0] && e[0] != 0.0f) {
                    i++;
                } else if (e[0] == 0.0f) {
                    ret = 2;
                    break;
                } else {
                    self->unk240.y =
                        (e[1] - e[-1]) / ((e[0] - e[-2]) / self->unk80.unk10[0].unk4);
                    i = 0;
                }
            } while (i != 0);
        }
    }
    return ret;
}
