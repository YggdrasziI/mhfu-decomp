/* unit_0886574C: 0x0886574C-0x08865810 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

/* func_0886574C: with -1 as the slot, one id per slot (200 apart), each
 * stored at +0x324; otherwise the id goes to the given slot. */

#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern void func_08863D58(UnkObj_A_80 *, char *, s32, float);
}

/* func_0886574C */
void UnkObj_A::vfunc_24(s32 arg1, char *arg2, s32 arg3) {
    u32 i;

    if (arg3 == -1) {
        for (i = 0; i < this->unk80.unk122; i++) {
            arg2 = this->vfunc_20(arg1 + (s32) (i * 200));
            func_08863D58(&this->unk80, arg2, i, 0.0f);
            this->unk324[i] = arg1;
        }
    } else {
        func_08863D58(&this->unk80, arg2, arg3, 0.0f);
    }
}
