/* unit_09D1E8D0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E8D0_em83.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* em83 overlay: 0x09D1E8D0-0x09D1E958. */

#pragma exceptions off

typedef signed int s32;

extern "C" void func_09D1E8D0_em83(Unk089BB4A4 *obj, s32 arg1) {
    obj->unk4B0 = 1.0f;
    obj->unk280 = 4;
    obj->unk410 &= ~2;
    obj->unk4B5 = 1;
    if (arg1 == 0) {
        obj->unk2A8 = 500.0f;
        ((Unk09AC46B0 *)obj)->vfunc_88(2, 0, 0);
    } else {
        obj->unk2A8 = 1000.0f;
        ((Unk09AC46B0 *)obj)->vfunc_88(2, 0x1F, 0);
    }
}
