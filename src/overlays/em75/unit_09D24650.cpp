/* unit_09D24650: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24650_em75.
 * Initialisation: clears the counters, sets the frames of the second and third
 * effects at +0x68 and +0x6A (the two random calls have no visible use), calls
 * virtual slot 0x20, then sets the member pointer at +0x4C.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D54798,
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_lists.h"
#include "unk_main.h"

typedef int s32;
typedef unsigned short u16;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;

extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void set_pm(Unk089BF364 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BF364::func_09D24650_em75() {
    this->unk38 = 0;
    this->unk3A = 0;
    this->unk68 = func_088900C4(D_08A631A0, 1) % 1 + 3;
    this->unk6A = func_088900C4(D_08A631A0, 1) % 1 + 5;
    (this)->vfunc_20();
    set_pm(this);
}

}
