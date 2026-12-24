/* unit_08882C24: 0x08882C24-0x08882C90 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D94 *D_08A62D94;

extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern void func_08886870(Unk08A62D94 *, s32, s32, s32);

void func_08882C24(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a2;

    if (arg1 == 0) {
        var_a2 = arg0->unk5623D4;
    } else {
        var_a2 = arg0->unk5623D0;
    }
    arg3 = func_08880884(arg0, arg3, var_a2);
    func_08886870(D_08A62D94, arg1, arg2, arg3);
}
