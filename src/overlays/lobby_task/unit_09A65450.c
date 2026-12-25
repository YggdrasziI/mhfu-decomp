/* unit_09A65450: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65450_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Checks that the player owns at least arg1 of the points at +0x696E8. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A65450_lobby_task(Unk09B22D70_DAE0 *arg0, u32 arg1) {
    return D_089CC438->unk4A0.unk69248 >= arg1;
}
