/* unit_08865810: 0x08865810-0x08865934 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern void func_08863DF4(UnkObj_A_80 *, char *, u32, s32, float);
}

/* func_08865810 */
void UnkObj_A::vfunc_28(s32 arg1, char *arg2, s32 arg3, float arg4) {
    u32 i;

    if (arg3 == -1) {
        for (i = 0; i < this->unk80.unk122; i++) {
            arg2 = this->vfunc_20(arg1 + (s32) (i * 200));
            func_08863DF4(&this->unk80, arg2, (u32) arg4, i, 0.0f);
        }
    } else {
        func_08863DF4(&this->unk80, arg2, (u32) arg4, arg3, 0.0f);
    }
}
