/* unit_09B16D80: 0x09B16D80-0x09B16E8C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B16D80_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B16D80_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern f32 *D_09BE04E0_game_task[];
s32 func_09B16D80_game_task(Unk089BC950 *self);
}

s32 func_09B16D80_game_task(Unk089BC950 *self) {
    f32 *t;
    Unk089BC950_790 *sub;
    s32 r;
    s32 i;
    f32 *e;
    f32 f;
    f32 x;

    sub = &self->unk790;
    t = D_09BE04E0_game_task[self->unk790.unk5B];
    r = 0;

    if (t == 0) {
        return r;
    }
    f = sub->unk56;
    if (f == 0.0f || f == 1.0f) {
        self->unk240.z = t[1];
    } else {
        i = 1;
        do {
            e = t + i * 2;
            x = e[0];
            if (f > x && x != 0.0f) {
                i++;
            } else {
                if (x == 0.0f) {
                    r = 4;
                    break;
                }
                self->unk240.z = (e[1] - e[-1]) / ((x - e[-2]) / self->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
    if (self->unk278 & 0xF000000F) {
        *(s32 *)&self->unk240.z = 0;
    }
    return r;
}
