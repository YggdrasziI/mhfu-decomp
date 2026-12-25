/* unit_09B928E8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B928E8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;

extern "C" {
extern void func_09B92780_game_task(char *, UnkObj_A *, s32, s32, s32, s32);
void func_09B928E8_game_task(char *arg0, Unk09AC46B0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
}

void func_09B928E8_game_task(char *arg0, Unk09AC46B0 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    func_09B92780_game_task(arg0, arg1, arg2, arg3, arg4, arg5);
    *(u16 *)(arg0 + 0xE6) = arg6;
}
