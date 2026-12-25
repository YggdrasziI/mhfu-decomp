/* unit_09AB1420: 0x09AB1420-0x09AB14E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB1420_game_task.
 */
#include "unk_monsters.h"

/* func_09AB1420_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef float f32;

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Out {
    Vec4 v;
    f32 f;
} Out;

typedef struct RowV {
    Vec4 v;
    char pad[0x1C0];
} RowV;

typedef struct RowF {
    f32 f;
    char pad[0x1CC];
} RowF;

extern RowV D_09BB89B0_game_task[];
extern RowF D_09BB89C0_game_task[];
extern RowV D_09BB89D0_game_task[];
extern RowF D_09BB89E0_game_task[];

s32 func_09AB1420_game_task(Unk09C121B0 *a0, s32 i, s32 alt, Out *out) {
    if (i < 0x5A) {
        if (alt == 0) {
            out->v = D_09BB89B0_game_task[i].v;
            out->f = D_09BB89C0_game_task[i].f;
        } else {
            out->v = D_09BB89D0_game_task[i].v;
            out->f = D_09BB89E0_game_task[i].f;
        }
        return 1;
    }
    return 0;
}
