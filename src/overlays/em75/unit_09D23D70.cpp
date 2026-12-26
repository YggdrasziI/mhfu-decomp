/* unit_09D23D70: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D70_em75.
 * Owns one pointer to virtual member {0, 0x20, 0} (C::v6) at 0x09D542D0, 12 bytes each, 8-aligned.
 * Names are hypotheses read from the code.
 */
#include "unk_lists.h"

typedef void (Unk09D19760_19030_0::*PMF)();

void Unk089BF33C::func_09D23D70_em75() {
    PMF pm;

    this->unk38 = 0;
    this->unk3A = 0;
    ((Unk09D19760_19030_0 *)this)->vfunc_20();
    pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        this->unk4C = pm;
    }
}
