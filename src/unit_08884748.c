/* unit_08884748: 0x08884748-0x0888491C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_sound.h"
#pragma optimize_for_size off

typedef int s32;

extern Unk08A62D84 *D_08A62D84;

extern s32 func_0887FBBC(Unk08A62D84 *arg0);
extern void func_088801A0(Unk08A62D84 *, s32, s32, s32, s32 *, s32, s32, s32, s32);
extern void func_088801E8(Unk08A62D84 *, s32, s32, s32, s32 *, s32, s32, s32, float);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern s32 func_088808B0(Unk08A62D8C *arg0, s32 arg1);
extern void func_08884E44(Unk08A62D8C *, void *, s32, s32 *, s32 *);
extern void func_088851C8(Unk08A62D8C *, void *, s32, s32 *, float *);

void func_08884748(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, char *arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 n;
    float f;
    s32 v;
    s32 r;

    arg0->unk562438 = arg8;
    if (func_0887FBBC(D_08A62D84) == 2) {
        func_088851C8(arg0, arg5, arg6, &n, &f);
        n = func_08880884(arg0, n, arg0->unk5623D0);
        if (n > 0) {
            r = func_088808B0(arg0, n);
            func_088801E8(D_08A62D84, arg1, arg2, arg3, arg4, r, arg0->unk562438, arg7 * r / 100, f);
        }
    } else {
        func_08884E44(arg0, arg5, arg6, &n, &v);
        n = func_08880884(arg0, n, arg0->unk5623D0);
        if (n > 0) {
            r = func_088808B0(arg0, n);
            func_088801A0(D_08A62D84, arg1, arg2, arg3, arg4, r, v, arg0->unk562438, arg7 * r / 100);
        }
    }
}