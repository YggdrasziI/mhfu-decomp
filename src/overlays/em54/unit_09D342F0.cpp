/* unit_09D342F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D342F0_em54.
 * Owns the pointer to a virtual member at 0x09D43038 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#include "unk_lists.h"

typedef void (Unk09D19760_19030_0::*PMF)();

void Unk089BED9C::func_09D342F0_em54() {
    this->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
