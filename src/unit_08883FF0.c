/* unit_08883FF0: 0x08883FF0-0x088840A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern Unk08A62D84 *D_08A62D84;

extern s32 func_0887FBBC(Unk08A62D84 *);
extern void func_088851C8(Unk08A62D8C *, float *, s32, s32 *, float *);
extern void func_08884E44(Unk08A62D8C *, float *, s32, s32 *, s32 *);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);

s32 func_08883FF0(Unk08A62D8C *arg0, float *arg1, s32 arg2) {
    s32 val;
    float fval;
    s32 val2;

    if (func_0887FBBC(D_08A62D84) == 2) {
        func_088851C8(arg0, arg1, arg2, &val, &fval);
        val = func_08880884(arg0, val, arg0->unk5623D0);
    } else {
        func_08884E44(arg0, arg1, arg2, &val, &val2);
        val = func_08880884(arg0, val, arg0->unk5623D0);
    }
    return val;
}
