/* unit_09A66A50: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A66A50_edit_task.
 * Same shape as func_088D5F30 (src/unit_088D5C7C.cpp).
 */

#include "unk_classes.h"
#pragma optimize_for_size off

typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern void func_08863D58(UnkObj_A_80 *, s32, s32, float);

void Unk089BAEFC::func_09A66A50_edit_task(s32 arg1, s32 arg2, s32 arg3) {
    u32 i;

    if (arg3 == -1) {
        for (i = 0; i < this->unk80.unk122; i++) {
            arg2 = this->vfunc_20(arg1 + (s32) (i * 100));
            func_08863D58(&this->unk80, arg2, i, 0.0f);
        }
    } else {
        func_08863D58(&this->unk80, arg2, arg3, 0.0f);
    }
    this->unk324 = arg1;
}

}
