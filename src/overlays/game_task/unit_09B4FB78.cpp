/* unit_09B4FB78: 0x09B4FB78-0x09B4FBE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B4FB78_game_task.
 */
#include "unk_objects.h"

/* func_09B4FB78_game_task: dispatches on the byte at +0x299: 0 and 1 call
 * func_09B4F6D8_game_task with that value, 2 calls func_09B4F918_game_task. */

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern void func_09B4F6D8_game_task(Unk09AC46B0 *p, u8 arg1);
extern void func_09B4F918_game_task(Unk09AC46B0 *p);
void func_09B4FB78_game_task(Unk09AC46B0 *p);
}

void func_09B4FB78_game_task(Unk09AC46B0 *p) {
    switch (p->unk299) {
    case 0:
        func_09B4F6D8_game_task(p, 0);
        break;
    case 1:
        func_09B4F6D8_game_task(p, 1);
        break;
    case 2:
        func_09B4F918_game_task(p);
        break;
    }
}
