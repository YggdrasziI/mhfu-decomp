/* unit_09A9BB08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9BB08_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09A95FB8_lobby_task(Unk09B22D70 *, s32);

void func_09A9BB08_lobby_task(Unk09B22D70 *p) {
    if (func_0884FB38(D_089CC438, 3) == 0) {
        func_09A95FB8_lobby_task(p, 0x18);
    }
}
