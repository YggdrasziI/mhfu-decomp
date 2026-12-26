/* unit_09B0C790: 0x09B0C790-0x09B0C898, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C790_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0C790_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern f32 *D_09BDAA80_game_task[];
s32 func_09B0C790_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg);
}

s32 func_09B0C790_game_task(Unk089BC65C *self, Unk089BC65C_790 *arg) {
    f32 *t;
    f32 *p;
    f32 x;
    f32 v;
    s32 i;
    s32 r;

    r = 0;
    t = D_09BDAA80_game_task[*(u8 *)((char *)arg + 0x6B)];
    if (t == 0) {
        return r;
    }
    x = (f32)arg->unk6C;
    if (0.0f == x || 1.0f == x) {
        self->unk240.z = t[1];
    } else {
        i = 1;
        do {
            p = t + i * 2;
            v = p[0];
            if (x > v && 0.0f != v) {
                i++;
            } else {
                if (0.0f == v) {
                    r = 4;
                    break;
                }
                self->unk240.z = (p[1] - p[-1]) / ((v - p[-2]) / self->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
    if (self->unk278 & 0xF000000F) {
        self->unk240.z = 0.0f;
    }
    return r;
}
