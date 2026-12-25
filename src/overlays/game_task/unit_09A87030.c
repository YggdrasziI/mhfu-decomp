/* unit_09A87030: 0x09A87030-0x09A87068, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87030_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;

extern void func_09A703A8_game_task(u8 *);

void func_09A87030_game_task(Unk09A652A0 *p)
{
    func_09A703A8_game_task((u8 *)p);
    p->unk392 = 0;
    p->unk38C = 0;
    p->unk394 = 0;
    p->unk110E = 0;
}
