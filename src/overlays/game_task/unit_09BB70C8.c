/* unit_09BB70C8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB70C8_game_task.
 */
#include "unk_vec.h"
#include "unk_types_game_task.h"

typedef int s32;
typedef short s16;
typedef float f32;

extern Unk09C0BD40 D_09C0BD40_game_task[];

void func_09BB70C8_game_task(char *p, s16 i, Vec *pos, f32 *a, s16 *b) {
    Unk09C0BD40 *e;

    if (i < 15) {
        e = &D_09C0BD40_game_task[i];
        pos->x = 0.0f;
        pos->y = 0.0f;
        pos->z = e->unk4;
        pos->w = 0.0f;
        *a = e->unkC;
        *b = e->unk1C;
    }
}
