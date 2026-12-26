/* unit_09AF7E20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF7E20_lobby_task.
 */
#include "unk_mtx.h"
#include "unk_effects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

typedef void (Unk089BACBC::*PMF)();

extern "C" {

void Unk089BB13C::func_09AF7E20_lobby_task(Unk089BB13C_34 *arg1) {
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
