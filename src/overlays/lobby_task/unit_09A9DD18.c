/* unit_09A9DD18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DD18_lobby_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A95FB8_lobby_task(s32 *, s32);

void func_09A9DD18_lobby_task(s32 *a0) {
    if (func_0884FB38(D_089CC438, 5) == 0) {
        func_09A95FB8_lobby_task(a0, 0x19);
    }
}
