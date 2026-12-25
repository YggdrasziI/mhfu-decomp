/* unit_09A93330: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93330_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Whether the money reaches the fee of 300. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

s32 func_09A93330_lobby_task(Unk09B22D70_12BA8 *arg0) {
    return D_089CC438->unk4A0.unk69250 >= 300;
}
