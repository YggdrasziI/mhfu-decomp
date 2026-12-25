/* unit_09ABA788: 0x09ABA788-0x09ABA7F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABA788_game_task.
 */
#include "unk_objects.h"

/* func_09ABA788_game_task (game_task.ovl, ULES01213)
 *
 * Calls func_09AC92B0_game_task with (0, 0) when the byte at `cmd` is zero,
 * else with (1, table entry of the object kind), and returns `cmd + 1`.
 * Obj is a placeholder type; field names are their offsets.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

extern s32 func_09AC92B0_game_task(UnkObj_A *, u8, s16);

u8 *func_09ABA788_game_task(Unk09AC46B0 *o, u8 *cmd) {
    if (*cmd == 0) {
        func_09AC92B0_game_task((UnkObj_A *)o, 0, 0);
    } else {
        func_09AC92B0_game_task((UnkObj_A *)o, 1, D_09BB89B0_game_task[o->unk1E8].unk148);
    }
    return cmd + 1;
}
