/* unit_09AE1020: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE1020_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
extern "C" {
extern void func_09ACC558_game_task(Unk09AC46B0 *);
extern void func_09AC5228_game_task(Unk09AC46B0 *, s32, s32, s32);
void func_09AE1020_game_task(Unk09AC46B0 *o);
}

void func_09AE1020_game_task(Unk09AC46B0 *o)
{
    o->unk4B6 = 2;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 = o->unk1D5 + 1;
        o->unk280 = 0;
        func_09ACC558_game_task(o);
        func_09AC5228_game_task(o, 0x49, 0, 0);
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk4B6 = 0;
            o->vfunc_88(0, 9, 4);
        }
        break;
    }
}
