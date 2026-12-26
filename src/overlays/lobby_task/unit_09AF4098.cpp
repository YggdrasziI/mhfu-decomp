/* unit_09AF4098: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4098_lobby_task.
 * Owns the pointer to a virtual member at 0x09B0D940 ({0, 0x20, 0} = C::v6), 12 bytes.
 */
#include "unk_lists.h"

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void set_pm6(Unk089BB09C *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BB09C::func_09AF4098_lobby_task() {
    this->unk38 = 0;
    this->unk48 |= 0x10;
    this->vfunc_20();
    set_pm6(this);
}
