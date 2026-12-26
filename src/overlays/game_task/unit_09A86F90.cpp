/* unit_09A86F90: 0x09A86F90-0x09A86FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86F90_game_task.
 */
#include "unk_objects.h"

typedef float f32;

typedef struct {
    f32 x;
    f32 y;
} D_09BBB3A0_t;

extern "C" {
extern D_09BBB3A0_t D_09BBB3A0_game_task;
}

void Unk089BB330::func_09A86F90_game_task(f32 *a1, f32 *a2) {
    *a1 = D_09BBB3A0_game_task.y * this->unk220.x;
    *a2 = D_09BBB3A0_game_task.y * this->unk220.z;
}
