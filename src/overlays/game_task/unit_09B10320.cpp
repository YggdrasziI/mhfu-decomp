/* unit_09B10320: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10320_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
void func_09B10320_game_task(Unk09AC46B0 *p);
}

void func_09B10320_game_task(Unk09AC46B0 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk280 = 0;
        p->unk4B6 = 2;
        func_09AC5228_game_task(p, 0x16, 0, 0);
        p->unk1D5 += 1;
        break;
    case 1:
        p->unk4B6 = 2;
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            p->unk4B6 = 0;
            func_09B0FF10_game_task(p);
        }
        break;
    }
}
