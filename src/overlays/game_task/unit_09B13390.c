/* unit_09B13390: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13390_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09B0FF10_game_task(UnkObj_A *);

void func_09B13390_game_task(char *o)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x280) = 0;
        *(u8 *)(o + 0x1D5) += 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x12, 0, 0);
        func_09ABAEF0_game_task((UnkObj_A *)o);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0FF10_game_task((UnkObj_A *)o);
        }
        break;
    }
}
