/* unit_088C33E8: 0x088C33E8-0x088C349C (ULES01213)
 *
 * The compiler writes the inline Unk089BACBC::vfunc_1C (func_088C3460) after the function that calls it.
 *
 * C++: virtual calls. Updates each object of the list at +0xA2E0 (linked
 * through +0x14, virtual function at vtable offset 0x1C) and passes those
 * whose bit 0 at +4 is clear to func_088C7184.
 */
#include "unk_stage.h"

extern "C" {

extern void func_088C7184(Unk09A4F060 *, Unk089BACBC *);

void func_088C33E8(Unk09A4F060 *arg0) {
    Unk089BACBC *o = arg0->unkA2E0;
    Unk089BACBC *next;

    if (o != 0) {
        do {
            o->vfunc_1C();
            next = o->unk14;
            if ((bool)(o->unk4 & 1) == 0) {
                func_088C7184(arg0, o);
            }
            o = next;
        } while (next != 0);
    }
}

}
