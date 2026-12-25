/* unit_08883B54: 0x08883B54-0x08883DE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_08883988 and code still in
 * assembly (text_08883DE4).
 *
 * Optimized for speed: the division by 100 is a multiplication.
 */
#include "unk_sound.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

extern Unk08A62D84 *D_08A62D84;

extern s32 func_088840A8(Unk08A62D8C *, s32, s32, float *, s32 *, float *);
extern s32 func_0887FBBC(Unk08A62D84 *);
extern void func_088851C8(Unk08A62D8C *, float *, s32, s32 *, float *);
extern void func_08884E44(Unk08A62D8C *, float *, s32, s32 *, s32 *);
extern s32 func_08880884(Unk08A62D8C *, s32, s32);
extern s32 func_088858EC(Unk08A62D8C *, s32, s32, s32);
extern s32 func_088808B0(Unk08A62D8C *arg0, s32 arg1);
extern s32 func_088800C0(Unk08A62D84 *, s32, s32, s32, s32, s32, s32, s32, s32, float);
extern s32 func_088838B0(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 func_08883B54(Unk08A62D8C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, float *arg6, s32 arg7, s32 arg8, s32 arg9, u8 arg10) {
    s32 val;
    float scale;
    s32 id;
    float fval;
    s32 val2;
    s32 base;
    s32 n;
    s32 ret;

    scale = 1.0f;
    id = -1;
    if (arg2 == -1) {
        return 0;
    }
    base = func_088840A8(arg0, arg1, arg2, arg6, &id, &scale);
    if (id != -1) {
        arg7 = id;
    }
    arg0->unk562438 = arg9;
    if (func_0887FBBC(D_08A62D84) == 2) {
        func_088851C8(arg0, arg6, arg7, &val, &fval);
        val = func_08880884(arg0, val, arg0->unk5623D0);
        val = func_088858EC(arg0, val, arg1, arg2);
        if (arg10 == 0 && val <= 0) {
            return -1;
        }
        n = func_088808B0(arg0, (s32) ((float) val * scale));
        arg8 += base;
        ret = func_088800C0(D_08A62D84, arg1, arg2, arg3, arg4, arg5, n, arg0->unk562438, n * arg8 / 100, fval);
    } else {
        func_08884E44(arg0, arg6, arg7, &val, &val2);
        val = func_08880884(arg0, (s32) ((float) val * scale), arg0->unk5623D0);
        val = func_088858EC(arg0, val, arg1, arg2);
        if (arg10 == 0 && val <= 0) {
            return -1;
        }
        arg8 += base;
        ret = func_088838B0(arg0, arg1, arg2, arg3, arg4, arg5, val, val2, arg0->unk562438 + 0x2000, arg8);
    }
    return ret;
}
