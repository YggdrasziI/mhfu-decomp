/* unit_09A8B418: 0x09A8B418-0x09A8B478, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B418_game_task.
 */
#include "unk_objects.h"

typedef short s16;
typedef int s32;
typedef float f32;

extern s32 func_09C556E0(void *, s32, s32, f32 *, s32, s32);

void func_09A8B418_game_task(Unk09A652A0 *arg0)
{
    s16 v = arg0->unk672;

    if (v < 1000) {
        arg0->unk672 = v + 1;
        if (arg0->unk672 == 60) {
            func_09C556E0((char *)arg0, 9, 0, (f32 *)((char *)arg0 + 0x200), 1, 10);
        }
    } else {
        arg0->unk672 = 1000;
    }
}
