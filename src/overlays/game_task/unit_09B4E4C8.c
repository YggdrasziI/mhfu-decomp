/* unit_09B4E4C8: 0x09B4E4C8-0x09B4E5B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4E4C8_game_task.
 * Picks a pair of speeds from the table D_09BF5508_game_task (row 2 when
 * the row is 0 and the halfword at 0x4AE is 1), sets the component at
 * 0x254 from the height difference between 0x204 and 0x5D4, then clamps
 * the component at 0x244 to the second speed (names are hypotheses).
 * Built for speed: 0.8f is then made by `lui`/`ori` instead of read
 * from the data.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 a;
    f32 b;
} Pair;

extern Pair D_09BF5508_game_task[];

/* func_09B4E4C8_game_task (game_task.ovl, ULES01213) */
void func_09B4E4C8_game_task(Unk09AC46B0 *o, u8 k) {
    Pair *t;
    f32 base;
    f32 y;

    if (k == 0 && o->unk4AE == 1) {
        k = 2;
    }
    t = &D_09BF5508_game_task[k];
    base = o->unk5D0.y;
    y = o->unk200.y;
    if (y < 20.0f + base) {
        o->unk250.y = t->a;
    } else if (y > 60.0f + base) {
        o->unk250.y = -t->a;
    } else {
        *(s32 *)&o->unk250.y = 0;
        o->unk240.y *= 0.8f;
    }
    if (o->unk240.y > t->b) {
        o->unk240.y = t->b;
    }
    if (o->unk240.y < -t->b) {
        o->unk240.y = -t->b;
    }
}
