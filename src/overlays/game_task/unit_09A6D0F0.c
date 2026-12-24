/* unit_09A6D0F0: 0x09A6D0F0-0x09A6D128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6D0F0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;

extern void func_09C9A5F0(u8, Unk09A652A0 *);

void func_09A6D0F0_game_task(Unk09A652A0 *arg0) {
    if (arg0->unk1146 > 0) {
        func_09C9A5F0(0, arg0);
    }
    arg0->unk1146 = 0;
}
