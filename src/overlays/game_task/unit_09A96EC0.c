/* unit_09A96EC0: 0x09A96EC0-0x09A96FB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A96EC0_game_task.
 */

#include "unk_objects.h"
#pragma optimize_for_size off
typedef float f32;
typedef int s32;
typedef unsigned char u8;

extern u8 func_08864408(f32, UnkObj_A_80 *, s32);

typedef struct {
    f32 x;
    f32 y;
} Key;

f32 func_09A96EC0_game_task(char *o, Key *p) {
    for (;; p++) {
        s32 end = 0;
        if (!(-1.001f < p->x) == 0 && p->x < -0.999f) {
            end = 1;
        }
        if (end) {
            return p->y;
        }
        if (func_08864408(p->x, (UnkObj_A_80 *)(o + 0x80), 0)) {
            if (func_08864408(p[1].x, (UnkObj_A_80 *)(o + 0x80), 0) == 0) {
                return p->y + (p[1].y - p->y) * ((*(f32 *)(o + 0x90) - p->x) / (p[1].x - p->x));
            }
        }
    }
}
