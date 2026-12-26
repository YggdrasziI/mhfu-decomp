/* unit_09AF81E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF81E0_lobby_task.
 * Clears the counter at +0x38 and installs the handler at +0x1C.
 */
#include "unk_effects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

extern "C" {

/* func_09AF81E0_lobby_task */
void Unk089BB13C::vfunc_14() {
    PMF pm;

    F(s16, this, 0x38) = 0;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        F(PMF, this, 0x1C) = pm;
    }
}

}
