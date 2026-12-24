/* unit_09AAC790: 0x09AAC790-0x09AAC7A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC790_game_task.
 */
#include "unk_objects.h"

/* func_09AAC790_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);

void func_09AAC790_game_task(char *arg0) {
    func_088D5C74((UnkObj_A *)arg0, 0x197, 4, 0);
}
