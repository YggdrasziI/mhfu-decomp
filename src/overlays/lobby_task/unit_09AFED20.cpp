/* unit_09AFED20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFED20_lobby_task.
 */
#include "unk_vec.h"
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
void Unk089BB26C::func_09AFED20_lobby_task(u8 a1, char *a2, u8 a3, Vec *a4, Vec *a5) {
    this->unk4 = 3;
    this->unk8 = 0;
    this->unkC = 0;
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        *(PMF *)((char *)this + 0x1C) = pm;
    }
    this->unk54 = a1;
    this->unk50 = a2;
    this->unk56 = a3;
    if (a4 != 0) {
        this->unk40 = *a4;
    }
    if (a5 != 0) {
        this->unk80 = *a5;
    }
}
}
