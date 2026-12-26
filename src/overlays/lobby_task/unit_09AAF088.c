/* unit_09AAF088: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAF088_lobby_task.
 * Same code as func_09A68698_game_task (src/overlays/game_task/unit_09A68698.c) with other symbols.
 */
#include "unk_objects.h"

typedef int s32;

void func_09AAF088_lobby_task(UnkObj_A *p) {
    *(s32 *)&p->unk240.x = 0;
    *(s32 *)&p->unk240.y = 0;
    *(s32 *)&p->unk240.z = 0;
    *(s32 *)&p->unk250.x = 0;
    *(s32 *)&p->unk250.y = 0;
    *(s32 *)&p->unk250.z = 0;
    p->unk288 &= 0x104;
}
