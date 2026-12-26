/* unit_09B16C68: 0x09B16C68-0x09B16D80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16C68_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B16C68_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09BE0458_game_task[];
s32 func_09B16C68_game_task(Unk089BC950 *self);
}

s32 func_09B16C68_game_task(Unk089BC950 *self) {
    f32 *tbl;
    Unk089BC950_790 *q;
    f32 v;
    f32 x;
    f32 cur;
    s32 i;
    s32 ret;

    q = &self->unk790;
    tbl = D_09BE0458_game_task[self->unk790.unk5B];
    ret = 0;
    if (tbl == 0) {
        return 0;
    }
    v = (f32)q->unk56;
    if (v == 0.0f || v == 1.0f) {
        self->unk240.y = tbl[1];
        goto end;
    }
    i = 1;
    do {
        x = tbl[i * 2];
        if (v > x && x != 0.0f) {
            i++;
        } else {
            if (x == 0.0f) {
                cur = self->unk240.y;
                ret = 2;
                if (cur > -50.0f) {
                    self->unk240.y = cur - 1.0f;
                }
                goto end;
            }
            self->unk240.y = (tbl[i * 2 + 1] - tbl[i * 2 - 1]) /
                                     ((x - tbl[i * 2 - 2]) / self->unk80.unk10[0].unk4);
            i = 0;
        }
    } while (i != 0);
end:
    return ret;
}
