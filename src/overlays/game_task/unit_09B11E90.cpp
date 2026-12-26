/* unit_09B11E90: 0x09B11E90-0x09B11F80, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11E90_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B11E90_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Pt {
    f32 x;
    f32 y;
} Pt;

extern "C" {
extern Pt *D_09BDBA38_game_task[];
u8 func_09B11E90_game_task(Unk089BC854 *self, Unk089BC854_790 *arg);
}

u8 func_09B11E90_game_task(Unk089BC854 *self, Unk089BC854_790 *arg) {
    Pt *p;
    f32 v;
    f32 x;
    s32 i;
    u8 ret = 0;

    p = D_09BDBA38_game_task[arg->unk43];
    if (p == 0) {
        return ret;
    }
    v = arg->unk44;
    if (v == 0.0f || v == 1.0f) {
        self->unk240.z = p[0].y;
    } else {
        i = 1;
        do {
            x = p[i].x;
            if (v > x && x != 0.0f) {
                i++;
            } else {
                if (x == 0.0f) {
                    ret = 4;
                    break;
                }
                self->unk240.z = (p[i].y - p[i - 1].y) / ((x - p[i - 1].x) / self->unk80.unk10[0].unk4);
                i = 0;
            }
        } while (i != 0);
    }
    return ret;
}
