/* unit_09AD9820: 0x09AD9820-0x09AD9860, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD9820_game_task.
 */
#include "unk_objects.h"

/* func_09AD9820_game_task (game_task.ovl, ULES01213) */
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

f32 func_09AD9820_game_task(UnkObj_A *p, f32 x) {
    return x * ((f32)(u32)p->unk274 / 100.0f);
}
