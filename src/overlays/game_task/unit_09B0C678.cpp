/* unit_09B0C678: 0x09B0C678-0x09B0C78C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C678_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0C678_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09BDA9F8_game_task[];
s32 func_09B0C678_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1);
}
s32 func_09B0C678_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg1) {
    f32 *tbl;
    f32 *p;
    f32 t;
    f32 cur;
    s32 i;
    s32 ret;

    ret = 0;
    tbl = D_09BDA9F8_game_task[*(u8 *)((char *)arg1 + 0x6B)];
    if (tbl == 0) {
        return ret;
    }
    t = arg1->unk6C;
    if (t == 0.0f || t == 1.0f) {
        self->unk240.y = tbl[1];
    } else {
        i = 1;
        do {
            p = &tbl[i * 2];
            cur = p[0];
            if (t > cur && cur != 0.0f) {
                i++;
            } else {
                if (cur == 0.0f) {
                    ret = 2;
                    if (self->unk240.y > -50.0f) {
                        self->unk240.y -= 1.0f;
                    }
                    break;
                }
                self->unk240.y = (p[1] - p[-1]) / ((cur - p[-2]) / self->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
    return ret;
}
