/* unit_09B05A60: 0x09B05A60-0x09B05B28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05A60_game_task.
 */
#include "unk_objects.h"

/* func_09B05A60_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Ctl {
    f32 x0;        /* 0x00 */
    f32 x1;        /* 0x04 */
    f32 dx;        /* 0x08 */
    s16 idx;       /* 0x0C */
    s16 flag;      /* 0x0E */
    f32 d1;        /* 0x10 */
    f32 d2;        /* 0x14 */
    f32 d3;        /* 0x18 */
    f32 *table;    /* 0x1C */
} Ctl;

extern Ctl D_09C12530_game_task;
extern Ctl D_09C12570_game_task;
extern f32 *D_09BD94D0_game_task[];

void func_09B05A60_game_task(Unk09AC46B0 *unused, s8 which, s8 id) {
    Ctl *c;
    f32 *v;

    switch (which) {
    case 0:
        c = &D_09C12530_game_task;
        break;
    case 1:
        c = &D_09C12570_game_task;
        break;
    }
    if ((c->table = D_09BD94D0_game_task[id]) != 0) {
        c->idx = 0;
        v = c->table + c->idx * 4;
        c->x0 = v[0] / 2.0f;
        c->x1 = v[4] / 2.0f;
        c->dx = c->x1 - c->x0;
        c->d1 = v[5] - v[1];
        c->d2 = v[6] - v[2];
        c->d3 = v[7] - v[3];
        c->flag = 0;
    }
}
