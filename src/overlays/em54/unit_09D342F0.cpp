/* unit_09D342F0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D342F0_em54.
 * Owns the pointer to a virtual member at 0x09D43038 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned.
 */
#include "unk_nodes.h"

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

void func_09D342F0_em54(Unk09D19760_19030_0 *o) {
    o->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

}
