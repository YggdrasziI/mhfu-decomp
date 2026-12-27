/* unit_09A94A08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94A08_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

u8 func_09A94A08_lobby_task(Unk09B22D70_12C5C *arg0) {
    return D_089CC438->unk4A0.unk69D98.unk128.unk4[0] != 0;
}
