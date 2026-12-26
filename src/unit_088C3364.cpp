/* unit_088C3364: 0x088C3364-0x088C33E8 (ULES01213)
 *
 * The compiler writes the inline Unk089BACBC::vfunc_10 (func_088C33E0) after the function that calls it.
 *
 * C++: the code only matches when compiled as C++.
 */
#include "unk_stage.h"

extern "C" {

void func_088C3364(Unk09A4F060 *arg0) {
    Unk089BACBC *o = arg0->unkA2E0;
    Unk09A4F060_0 *a;

    if (o != 0) {
        do {
            o->vfunc_10();
            o = o->unk14;
        } while (o != 0);
    }
    a = arg0->unk0;
    if (a != 0 && arg0->unkA3E9 == 1) {
        a->unk3D4 = 1;
    }
}

}
