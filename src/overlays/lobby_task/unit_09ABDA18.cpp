/* unit_09ABDA18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABDA18_lobby_task.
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

extern void func_08863DF4(UnkObj_A_80 *, s32, u32, s32, float);

void Unk089BB034::func_09ABDA18_lobby_task(s32 id, s32 data, s32 slot, float frame) {
    u32 i;

    if (slot == -1) {
        for (i = 0; i < this->unk80.unk122; i++) {
            if (this->unk1E8 == 0) {
                data = this->vfunc_20(id + (s32) (i * 100));
            } else {
                data = this->vfunc_20(id + (s32) (i * 200));
            }
            func_08863DF4(&this->unk80, data, (u32) frame, i, 0.0f);
        }
    } else {
        func_08863DF4(&this->unk80, data, (u32) frame, slot, 0.0f);
    }
    this->unk324 = id;
}

}
