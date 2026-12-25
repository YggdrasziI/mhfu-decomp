/* unit_09A9DC10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9DC10_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70_12B58 *D_09B23948_lobby_task;
extern void func_09A93B50_lobby_task(Unk09B22D70_12B58 *);

void func_09A9DC10_lobby_task(s32 *a0) {
    if (D_089CC438->unk4A0.unk69D98.unk6 & 2) {
        func_09A93B50_lobby_task(D_09B23948_lobby_task);
        a0[0] = 0x2B;
    }
}
