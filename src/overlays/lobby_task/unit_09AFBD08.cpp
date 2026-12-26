/* unit_09AFBD08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFBD08_lobby_task.
 */

#include "unk_effects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
void Unk089BB1EC::func_09AFBD08_lobby_task(Unk089BB1EC_34 *arg1) {
    PMF pm;
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk34 = arg1;
}
}
