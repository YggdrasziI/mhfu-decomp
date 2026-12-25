/* unit_09AE90B8: 0x09AE90B8-0x09AE91D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE90B8_game_task.
 */
#include "unk_objects.h"

/* func_09AE90B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern f32 *D_09BD5D80_game_task[];

s32 func_09AE90B8_game_task(Unk09AC46B0 *self) {
    f32 *tbl;
    char *sub;
    s32 ret;
    s32 i;
    f32 v;
    f32 x;
    f32 f;
    f32 d;

    sub = self->unk790;
    tbl = D_09BD5D80_game_task[*(u8 *)((char *)self + 0x7DB)];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    if (self->unk80.unk10[0].unk2E != 0) {
        v = 0.0f;
    } else {
        v = *(s16 *)(sub + 0x4C);
    }
    if (v != 0.0f && v != 1.0f) {
        i = 1;
        do {
            x = tbl[i * 2];
            if (v > x && x != 0.0f) {
                i++;
            } else {
                if (x == 0.0f) {
                    ret = 2;
                    f = self->unk244;
                    if (f > -50.0f) {
                        self->unk244 = f - 1.0f;
                    }
                    break;
                }
                d = (x - tbl[i * 2 - 2]) / self->unk80.unk10[0].unk4;
                self->unk244 = (tbl[i * 2 + 1] - tbl[i * 2 - 1]) / d;
                i = 0;
            }
        } while (i != 0);
    }
end:
    return ret;
}
