/* unit_09D1E5C0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E5C0_em59.
 */
/* State machine on the byte at +0x1D5: state 0 starts animation 0x22, state 1
 * waits for bit 0 of +0xBC to clear, state 2 for the byte at +0x6DB. C++ for the
 * virtual call at vtable +0x88. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D1DFA8_em59(Unk089BF0D8 *o);

void func_09D1E5C0_em59(Unk089BF0D8 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x22, 0, 0);
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            if (obj->unk299 == 0x22) {
                obj->vfunc_88(2, 0x19, 1);
            } else {
                func_09D1DFA8_em59(obj);
            }
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(2, 0x19, 1);
        }
        break;
    }
}
}
