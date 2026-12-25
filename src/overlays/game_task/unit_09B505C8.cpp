/* unit_09B505C8: 0x09B505C8-0x09B50628, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B505C8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B505C8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
void func_09B505C8_game_task(Unk09AC46B0 *self);
}

void func_09B505C8_game_task(Unk09AC46B0 *self) {
    Vec v;

    if (D_089CC438->unk1C % 60 == 0) {
        *(s32 *)&v.x = 0;
        v.y = 50.0f;
        *(s32 *)&v.z = 0;
        func_09C60E48(self, 3, 0, &v, 1.0f);
    }
}
