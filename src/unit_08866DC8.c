/* unit_08866DC8: 0x08866DC8-0x08866E10 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_models.h"

/* func_08866DC8: looks up a u16 entry of D_09A67EA0_edit_task and tests func_088673CC. */
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

extern u16 D_09A67EA0_edit_task[];
extern s32 func_088673CC(Unk08A62C5C *, u16, u8);

s32 func_08866DC8(Unk08A62C5C *arg0, s32 arg1, s32 arg2)
{
    return (func_088673CC(arg0, D_09A67EA0_edit_task[(u8)arg2], (u8)arg1 * 8) & 0xFF) == 1;
}
