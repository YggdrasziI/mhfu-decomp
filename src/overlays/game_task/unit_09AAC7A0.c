/* unit_09AAC7A0: 0x09AAC7A0-0x09AAC7E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC7A0_game_task.
 */

/* func_09AAC7A0_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef int s32;
typedef float f32;

extern void func_09C60CA0(UnkObj_A *, s32, s32, s32, Vec *, f32);
extern void func_09AAC790_game_task(UnkObj_A *);

void func_09AAC7A0_game_task(UnkObj_A *obj) {
    func_09C60CA0(obj, 0, 0, 10, 0, 4.0f);
    func_09AAC790_game_task(obj);
}
