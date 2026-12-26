/* unit_09AF8348: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8348_lobby_task.
 * Initialiser: state 3, handler at +0x1C, two arguments kept.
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

void Unk089BB18C::func_09AF8348_lobby_task(s32 arg1, f32 *arg2) {
    PMF pm;

    F(s32, this, 4) = 3;
    F(s32, this, 8) = 0;
    F(s32, this, 0xC) = 0;
    pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        F(PMF, this, 0x1C) = pm;
    }
    F(s32, this, 0x28) = arg1;
    this->unk34 = arg2;
}

}
