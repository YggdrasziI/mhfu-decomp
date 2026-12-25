/* unit_09BB4D10: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4D10_game_task.
 * Same code as func_09A6FA20_game_task (src/overlays/game_task/unit_09A6FA20.c) with other symbols and constants.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

s32 func_09BB4D10_game_task(Unk09A652A0 *p) {
    return *(u8 *)&p->unk5F2 != 0;
}
