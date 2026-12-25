/* unit_09D1FAE8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FAE8_em15.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);
s32 func_09ACF618(Unk09AC46B0 *o, s32 step, s32 max, s32 period);
void func_09AD4E58(Unk09AC46B0 *o);

void func_09D1FAE8_em15(Unk089BBC84 *obj) {
    func_09AD8778(obj, 2);
    obj->unk4B6 = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x20, 0, 0);
        func_09AC73B0(obj, 1);
        obj->unk414 = 9000;
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x1F, 0, 0);
        }
        break;
    case 2:
        func_09ACF618(obj, 1, (s32)(0.5f * obj->unk41E), 0xC);
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    case 3:
        if (obj->unk6DB) {
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    }
}
}
