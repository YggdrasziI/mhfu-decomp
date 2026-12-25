/* unit_09AACBF0: 0x09AACBF0-0x09AACC58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACBF0_game_task.
 */
#include "unk_objects.h"

/* func_09AACBF0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef float f32;

extern "C" {
extern void func_09AACE80_game_task(char *, s16);
extern void func_09C60CA0(char *, s32, s32, s32, s32, f32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AACC58_game_task(char *);
void func_09AACBF0_game_task(Unk09A652A0 *obj);
}

void func_09AACBF0_game_task(Unk09A652A0 *obj) {
    func_09AACE80_game_task((char *)obj, 20);
    func_09C60CA0((char *)obj, 0, 0, 10, 0, 4.0f);
    func_088D5C74(obj, 0x192, 4, 0);
    func_09AACC58_game_task((char *)obj);
}
