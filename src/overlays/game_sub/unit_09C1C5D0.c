/* unit_09C1C5D0: 0x09C1C5D0-0x09C1C610, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C5D0_game_sub.
 */
#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 D_09CCF858_game_sub[];

s32 *func_09C1C5D0_game_sub(void)
{
    return &D_09CCF858_game_sub[func_088900C4(D_08A631A0, 1) & 7];
}
