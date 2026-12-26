/* unit_09B10018: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10018_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
void func_09B10018_game_task(Unk09AC46B0 *o);
}

void func_09B10018_game_task(Unk09AC46B0 *o)
{
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 0;
        o->unk1D5 += 1;
        o->unk414 = ((o->unk322 & 3) + 1) * 30;
        if (o->unk324[0] != 0x3ED) {
            func_09AC5228_game_task(o, 5, 0, 0);
        }
        break;
    case 1:
        if (--o->unk414 <= 0) {
            func_09B0FF10_game_task(o);
        }
        break;
    }
}
