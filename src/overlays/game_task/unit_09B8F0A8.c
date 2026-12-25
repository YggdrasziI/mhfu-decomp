/* unit_09B8F0A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F0A8_game_task.
 */
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef short s16;
typedef float f32;

f32 func_09B8F0A8_game_task(Unk09C18FD0_502C *self, u16 bits, u16 n) {
    u16 sh = 16 - n;

    return 1.5625e-05f * (f32)(s16)(((bits & (u16)(0xFFFF >> sh)) << sh) - 0x8000);
}
