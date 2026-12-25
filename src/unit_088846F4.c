/* unit_088846F4: 0x088846F4-0x08884748 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_08885088(Unk08A62D8C *, void *, void *, s32, s32 *, s32);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);

s32 func_088846F4(Unk08A62D8C *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, float arg5) {
    s32 sp1C;

    arg0->unk562460 = arg5;
    func_08885088(arg0, arg1, arg2, arg3, &sp1C, arg4 + 1);
    sp1C = func_08880884(arg0, sp1C, arg0->unk5623D0);
    return sp1C;
}
