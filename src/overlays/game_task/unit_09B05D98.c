/* unit_09B05D98: 0x09B05D98-0x09B05E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05D98_game_task.
 */
#include "unk_objects.h"

/* func_09B05D98_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef short s16;
typedef float f32;

typedef struct Key {
    f32 t;
    s16 x, y, z;
} Key;

typedef struct Anim {
    f32 start;
    f32 end;
    f32 len;
    s16 idx;
    s16 timer;
    s16 dx, dy, dz;
    Key *keys;
} Anim;

extern Anim D_09C12550_game_task;
extern Anim D_09C12590_game_task;
extern Key *D_09BD94E8_game_task[];

void func_09B05D98_game_task(Unk09AC46B0 *unused, s8 which, s8 id) {
    Anim *a;
    Key *k;

    switch (which) {
    case 0:
        a = &D_09C12550_game_task;
        break;
    case 1:
        a = &D_09C12590_game_task;
        break;
    }
    a->keys = D_09BD94E8_game_task[id];
    if (a->keys == 0) {
        return;
    }
    a->idx = 0;
    k = &a->keys[a->idx];
    a->start = k[0].t / 2.0f;
    a->end = k[1].t / 2.0f;
    a->len = a->end - a->start;
    a->dx = k[1].x - k[0].x;
    a->dy = k[1].y - k[0].y;
    a->dz = k[1].z - k[0].z;
    a->timer = 0;
}
