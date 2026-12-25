/* unit_09AD8550: 0x09AD8550-0x09AD8588, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8550_game_task.
 */

/* func_09AD8550_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AD8550_game_task(Unk09AC46B0 *e) {
    /* field unk110[8] (0x120) of the record: the offset stays in the load */
    e->unk414 = *(s16 *)((char *)&D_09BB89B0_game_task[e->unk1E8] + 0x120);
    e->unk4B5 = 0;
}
