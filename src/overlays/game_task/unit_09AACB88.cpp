/* unit_09AACB88: 0x09AACB88-0x09AACBEC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AACB88_game_task.
 */
#include "unk_objects.h"

/* func_09AACB88_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09AACC58_game_task(char *);
extern void func_09C60CA0(char *, s32, s32, s32, Vec *, f32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
void func_09AACB88_game_task(Unk09A652A0 *obj, s32 arg1);
}

void func_09AACB88_game_task(Unk09A652A0 *obj, s32 arg1) {
    func_09AACC58_game_task((char *)obj);
    func_09C60CA0((char *)obj, 0, (u8)arg1, 10, 0, 4.0f);
    func_088D5C74(obj, 0x197, 4, 0);
}
