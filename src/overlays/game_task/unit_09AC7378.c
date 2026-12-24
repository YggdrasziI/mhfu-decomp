/* unit_09AC7378: 0x09AC7378-0x09AC73B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7378_game_task.
 */
#include "unk_objects.h"

/* func_09AC7378_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC7378_game_task(UnkObj_A *e, s32 i) {
    *(char **)((char *)e + 0x644) = i * 0x20 + (char *)D_09BB89B0_game_task[e->unk1E8].unk60;
}
