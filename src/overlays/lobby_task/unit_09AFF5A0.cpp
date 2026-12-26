/* unit_09AFF5A0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF5A0_lobby_task.
 */
#include "unk_village.h"
#include "unk_effects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk09CFBBF0 *D_09CFBBF0;


}

/* func_09AFF5A0_lobby_task */
void Unk089BB26C::vfunc_18() {
    if (D_09CFBBF0->unk5 != 2) {
        this->unk4 &= ~1;
        return;
    }
    this->unk5E += 1;
    switch (this->unk54) {
    case 0:
        this->func_09AFF670_lobby_task();
        break;
    case 1:
        this->func_09AFF6B8_lobby_task();
        break;
    case 2:
        this->func_09AFFEF8_lobby_task();
        break;
    case 3:
        this->func_09B001F8_lobby_task();
        break;
    case 4:
        this->func_09B00428_lobby_task();
        break;
    }
}
