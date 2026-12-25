/* unit_09B11DA0: 0x09B11DA0-0x09B11E90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B11DA0_game_task.
 */
#include "unk_objects.h"

/* func_09B11DA0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

typedef struct Point {
    f32 x, y;
} Point;

extern Point *D_09BDB818_game_task[];

u8 func_09B11DA0_game_task(Unk09AC46B0 *self, char *obj) {
    u8 ret;
    Point *tbl;
    f32 t;
    s32 i;
    Point *p;

    tbl = D_09BDB818_game_task[*(u8 *)(obj + 0x43)];
    ret = 0;
    if (tbl == 0) {
        return ret;
    }
    {
        t = (f32)*(s16 *)(obj + 0x44);
        if (t == 0.0f || t == 1.0f) {
            self->unk244 = tbl[0].y;
        } else {
            i = 1;
            do {
                p = &tbl[i];
                if (!(t > p->x) || p->x == 0.0f) {
                    goto found;
                }
                i++;
                continue;
            found:
                if (p->x == 0.0f) {
                    ret = 2;
                    break;
                }
                self->unk244 = (p->y - p[-1].y) / ((p->x - p[-1].x) / self->unk80.unk10[0].unk4);
                i = 0;
            } while (i != 0);
        }
    }
    return ret;
}
