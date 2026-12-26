/* unit_09B41AB8: 0x09B41AB8-0x09B41B48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B41AB8_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

/* func_09B41AB8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);

void func_09B41AB8_game_task(UnkObj_A *p, s32 frame, s32 id) {
    f32 t = (f32)frame;

    if (*(f32 *)((char *)p + 0x4B0) != 1.0f && t == 2.0f) {
        t *= *(f32 *)((char *)p + 0x4B0);
    }
    if (func_08864348((UnkObj_A_80 *)((char *)p + 0x80), 0, t)) {
        func_08812F90(D_089CBBE4, id, p);
    }
}
