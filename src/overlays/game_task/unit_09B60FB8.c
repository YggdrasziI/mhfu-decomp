/* unit_09B60FB8: 0x09B60FB8-0x09B60FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B60FB8_game_task.
 */
#include "unk_objects.h"

typedef int s32;

extern void func_09C57BA0(char *, s32);

/* func_09B60FB8_game_task (game_task.ovl, ULES01213): tail-calls
 * func_09C57BA0 with kind 0. */
void func_09B60FB8_game_task(Unk09AC46B0 *p) {
    func_09C57BA0((char *)p, 0);
}
