/* unit_09B10320: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10320_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B0FF10_game_task(UnkObj_A *);

void func_09B10320_game_task(char *p)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x280) = 0;
        *(u8 *)(p + 0x4B6) = 2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x16, 0, 0);
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 1:
        *(u8 *)(p + 0x4B6) = 2;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x4B6) = 0;
            func_09B0FF10_game_task((UnkObj_A *)p);
        }
        break;
    }
}
