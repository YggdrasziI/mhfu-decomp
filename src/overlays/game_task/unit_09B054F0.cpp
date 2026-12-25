/* unit_09B054F0: 0x09B054F0-0x09B05550, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B054F0_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B054F0_game_task (game_task.ovl, ULES01213) */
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
void func_09B054F0_game_task(Unk09AC46B0 *arg0);
}

void func_09B054F0_game_task(Unk09AC46B0 *arg0) {
    if (D_089CC438->unk1C % 60 == 0) {
        Vec v;
        *(s32 *)&v.x = 0;
        v.y = 50.0f;
        *(s32 *)&v.z = 0;
        func_09C60E48(arg0, 3, 15, &v, 1.2f);
    }
}
