/* unit_0882F9A8: 0x0882F9A8-0x0882FA24 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Builds a box from the template arg1 (func_0882FA24, no offsets) in a
 * stack buffer, then draws it with func_0882F580 and the other arguments.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"
#include "unk_types_game_sub.h"

typedef int s32;

extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, short, short);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);

void func_0882F9A8(Unk089CBBEC *arg0, Unk09CD0610 *arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5)
{
    Unk0882F580_1 box;

    func_0882FA24(&box, arg1, arg2, 0, 0);
    func_0882F580(arg0, &box, arg2, arg3, arg4, arg5);
}
