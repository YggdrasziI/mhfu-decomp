/* unit_09AAE098: 0x09AAE098-0x09AAE114, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAE098_game_task.
 */
#include "unk_lists.h"

typedef int s32;
typedef float f32;
typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {


void Unk089BB3DC::vfunc_1C() {
    *(s32 *)&this->unk60 = 0;
    this->vfunc_20();
    PMF pm = &Unk09D19760_19030_0::vfunc_20;

    if (pm) {
        this->unk4C = pm;
    }
}

}
