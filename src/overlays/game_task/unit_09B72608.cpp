/* unit_09B72608: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72608_game_task.
 */
#pragma optimize_for_size off

#include "unk_lists.h"

extern "C" {
typedef unsigned short u16;
typedef float f32;

f32 Unk089BD3A0::func_09B72608_game_task(u16 bits, u16 n) {
    u16 sh = 16 - n;

    return 1.5625e-05f * (f32)((bits & (u16)(0xFFFF >> sh)) << sh);
}

}
