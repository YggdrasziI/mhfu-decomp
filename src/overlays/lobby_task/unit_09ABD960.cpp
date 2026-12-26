/* unit_09ABD960: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD960_lobby_task.
 */

#include "unk_classes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern void func_08863D58(UnkObj_A_80 *, s32, s32, float);

void Unk089BB034::func_09ABD960_lobby_task(s32 id, s32 data, s32 slot) {
    u32 i;

    if (slot == -1) {
        for (i = 0; i < this->unk80.unk122; i++) {
            data = this->vfunc_20(id + (s32) (i * 100));
            func_08863D58(&this->unk80, data, i, 0.0f);
        }
    } else {
        func_08863D58(&this->unk80, data, slot, 0.0f);
    }
    this->unk324 = id;
}

}
