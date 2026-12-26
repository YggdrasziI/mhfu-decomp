/* unit_09D1EFC8: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EFC8_em58.
 */
#include "unk_objects.h"

// 0x09D1EFC8 (em58): three-step action: start motion 0x42, wait for bit 0 of
// the halfword at +0xBC to clear, then call the virtual at +0x88 of the vtable,
// again while +0x6DB is set.
typedef signed int s32;

extern "C" {

extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);

void func_09D1EFC8_em58(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 2;
        func_09AC5228(o, 0x42, 0, 0);
        func_09ABAEF0(o);
        break;
    case 1:
        if ((bool)(p->unk80.unk10[0].unk2C & 1) == 0) {
            p->unk1D5 += 1;
            o->vfunc_88(2, 1, 4);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            o->vfunc_88(2, 1, 4);
        }
        break;
    }
}

}
