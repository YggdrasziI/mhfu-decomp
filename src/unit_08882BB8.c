/* unit_08882BB8: 0x08882BB8-0x08882C24 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;
typedef short s16;

extern Unk08A62D94 *D_08A62D94;

extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern void func_08886870(Unk08A62D94 *, s32, s32, s32);

void func_08882BB8(Unk08A62D8C *arg0, s32 arg1, s32 arg2) {
    s32 var;

    if (arg1 == 0) {
        var = arg0->unk5623D4;
    } else {
        var = arg0->unk5623D0;
    }
    func_08886870(D_08A62D94, arg1, arg2, func_08880884(arg0, 0x7F, var));
}
