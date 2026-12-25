/* unit_09AC9A58: 0x09AC9A58-0x09AC9A90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9A58_game_task.
 */
#include "unk_objects.h"

/* func_09AC9A58_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC9A58_game_task(Unk09AC46B0 *p)
{
    UnkRec1D0_A *r = &D_09BB89B0_game_task[p->unk1E8];
    p->unk414 = r->unk110[13];
    p->unk4B5 = 0;
}
