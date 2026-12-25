/* unit_09A94A28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A94A28_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_game.h"

/* Whether the player can pay price number idx. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern u16 D_09B04D38_lobby_task[];

s32 func_09A94A28_lobby_task(Unk09B22D70_12C5C *arg0, s8 idx) {
    return D_09B04D38_lobby_task[idx] <= D_089CC438->unk4A0.unk69248;
}
