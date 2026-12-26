/* unit_09D1B850: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B850_em58.
 */
#include "unk_objects.h"

// 0x09D1B850 (em58): three-step action: start motion 0x14, wait for the timer
// at +0x414, then call the virtual at +0x88 of the vtable when +0x6DB is set.
typedef signed int s32;

extern "C" {

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);

void func_09D1B850_em58(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(o, 0x14, 0, 0);
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5 += 1;
            o->vfunc_88(0, 3, 4);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            o->vfunc_88(0, 3, 4);
        }
        break;
    }
}

}
