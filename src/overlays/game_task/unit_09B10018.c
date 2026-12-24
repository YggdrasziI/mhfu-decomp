/* unit_09B10018: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10018_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF10_game_task(UnkObj_A *);

void func_09B10018_game_task(char *o)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x1D5) += 1;
        *(s32 *)(o + 0x414) = ((*(u16 *)(o + 0x322) & 3) + 1) * 30;
        if (*(u16 *)(o + 0x324) != 0x3ED) {
            func_09AC5228_game_task((UnkObj_A *)o, 5, 0, 0);
        }
        break;
    case 1:
        if (--*(s32 *)(o + 0x414) <= 0) {
            func_09B0FF10_game_task((UnkObj_A *)o);
        }
        break;
    }
}
