/* unit_09AD0F70: 0x09AD0F70-0x09AD0FA8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0F70_game_task.
 */

/* func_09AD0F70_game_task (game_task.ovl, ULES01213) */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned int u32;

void func_09AD0F70_game_task(Unk09AC46B0 *obj, u8 arg1, u8 arg2)
{
    if (obj->unk53D > arg2) {
        return;
    }
    obj->unk53D = arg2;
    obj->unk544 = 1;
    obj->unk545 = arg1;
    obj->unk638 |= 0x10;
}
