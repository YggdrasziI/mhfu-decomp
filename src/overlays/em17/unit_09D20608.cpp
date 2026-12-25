/* unit_09D20608: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20608_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09D20608_em17(Unk089BBB88 *obj) {
    obj->unk575 = 2;
    obj->unk276 = 2;
    obj->unk4B6 = 2;
    obj->unk523 = 1;
    obj->unk4B4 = 5;
    obj->unk4C0 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x79, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            obj->vfunc_88(0, 0x1A, 4);
        }
        break;
    case 2:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x1A, 4);
        }
        break;
    }
}
}
