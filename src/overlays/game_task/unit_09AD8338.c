/* unit_09AD8338: 0x09AD8338-0x09AD8358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8338_game_task.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09AD8338_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk08A62C7C *D_08A62C7C;

u8 func_09AD8338_game_task(UnkObj_A *arg0) {
    return (D_08A62C7C->unk28 & 0x20000000) != 0;
}
