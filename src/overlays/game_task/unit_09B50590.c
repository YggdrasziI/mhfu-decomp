/* unit_09B50590: 0x09B50590-0x09B505C8, overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B50590_game_task.
 */
#include "unk_objects.h"

/* func_09B50590_game_task, overlay game_task.ovl (ULES01213). */

typedef int s32;

extern void func_09C64BD0(Unk09AC46B0 *, s32);
extern void func_09C57BA0(char *, s32);

void func_09B50590_game_task(Unk09AC46B0 *arg0) {
    func_09C64BD0(arg0, 2);
    func_09C57BA0((char *)arg0, 0);
}
