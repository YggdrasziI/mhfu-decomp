/* unit_09A8B2F0: 0x09A8B2F0-0x09A8B328, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B2F0_game_task.
 */

#include "unk_objects.h"

typedef signed char s8;
typedef short s16;

void func_09A8B2F0_game_task(UnkObj_A *obj) {
    obj->unk1A8 = 0;
    obj->unk1B0 = 0;
    obj->unk1B8 = 0;
    obj->unk1A9 = 0;
    obj->unk1B2 = 0;
    obj->unk1BA = 0;
    obj->unk1AA = 0;
    obj->unk1B4 = 0;
    *(s16 *)((char *)obj + 0x1BC) = 0;
    obj->unk1AB = 0;
    obj->unk1B6 = 0;
    obj->unk1BE = 0;
}
