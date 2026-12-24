/* unit_08882D20: 0x08882D20-0x08882D9C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern void func_08882D9C(Unk08A62D8C *, s32, s32, s32, s32);

void func_08882D20(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    s32 var_a2;

    if (arg1 == 0) {
        var_a2 = arg0->unk5623D4;
    } else {
        var_a2 = arg0->unk5623D0;
    }
    func_08882D9C(arg0, arg1, arg2, func_08880884(arg0, 0x7F, var_a2), 0);
}
