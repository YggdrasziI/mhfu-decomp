/* unit_09AA8270: 0x09AA8270-0x09AA82EC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8270_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09AA8270_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;

extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09AA8270_game_task(Unk09A652A0 *self, u8 arg1);
}

void func_09AA8270_game_task(Unk09A652A0 *self, u8 arg1) {
    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
    if (arg1 == 1) {
        func_09A677F8_game_task(self, 0, 4, 0);
    }
}
