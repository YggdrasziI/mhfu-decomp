/* unit_09D1B918: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B918_em58.
 */
#include "unk_objects.h"

// 0x09D1B918 (em58): three-step action: start motion 0x15, wait until bit 0 of
// +0xBC is clear, then call the virtual at +0x88 of the vtable; call it again
// while +0x6DB is set.
typedef signed int s32;
typedef unsigned char u8;

static inline u8 flag_bc(UnkObj_A *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

extern "C" {

extern void func_09AC5228(UnkObj_A *, s32, s32, s32);

void func_09D1B918_em58(Unk09AC46B0 *o) {
    Unk09AC46B0 *p = (Unk09AC46B0 *)o;

    p->unk4C0 = 5;
    p->unk523 = 5;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228(o, 0x15, 0, 0);
        break;
    case 1:
        if (!flag_bc(p)) {
            p->unk1D5 += 1;
            o->vfunc_88(0, 4, 4);
        }
        break;
    case 2:
        if (p->unk6DB != 0) {
            o->vfunc_88(0, 4, 4);
        }
        break;
    }
}

}
