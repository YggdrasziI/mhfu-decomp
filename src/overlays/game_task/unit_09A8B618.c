/* unit_09A8B618: 0x09A8B618-0x09A8B690, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8B618_game_task.
 */
#include "unk_objects.h"

typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern u8 func_088D6A1C(UnkObj_A *, u8);

void func_09A8B618_game_task(UnkObj_A *p, s32 a1)
{
    u16 v = a1;
    if (func_088D6A1C(p, 0xA2) == 1) {
        v += 6;
    } else if (func_088D6A1C(p, 0xA1) == 1) {
        v += 4;
    }
    p->unk35E = v;
}
