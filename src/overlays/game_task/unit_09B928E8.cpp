/* unit_09B928E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B928E8_game_task.
 */
#include "unk_objects.h"
#include "unk_lists.h"

typedef int s32;
typedef unsigned short u16;

extern "C" {
}

void Unk089BD83C::func_09B928E8_game_task(Unk09AC46B0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    this->func_09B92780_game_task(arg1, arg2, arg3, arg4, arg5);
    *(u16 *)((char *)this + 0xE6) = arg6;
}
