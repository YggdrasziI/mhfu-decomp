/* unit_09D26218: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26218_em58.
 * Owns a pointer to virtual member at 0x09D2A928 ({0, 0x20, 0} = C::v6),
 * 12 bytes, 8-aligned (split as D_09D2A928_em58 + D_09D2A930_em58).
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"

typedef int s32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);

void Unk089BF044::func_09D26218_em58() {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    bool r = this->unk4C == pm;

    if (r == true) {
        Unk09D19760_19BC0 *p = this->unk44;

        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)p, &p->unk10, 1);
    }
}

}
