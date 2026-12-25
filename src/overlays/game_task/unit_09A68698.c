/* unit_09A68698: 0x09A68698-0x09A686C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68698_game_task.
 */
#include "unk_objects.h"

typedef int s32;

void func_09A68698_game_task(UnkObj_A *p) {
    *(s32 *)&p->unk240 = 0;
    *(s32 *)&p->unk244 = 0;
    *(s32 *)&p->unk248 = 0;
    *(s32 *)&p->unk250 = 0;
    *(s32 *)&p->unk254 = 0;
    *(s32 *)&p->unk258 = 0;
    p->unk288 &= 0x104;
}
