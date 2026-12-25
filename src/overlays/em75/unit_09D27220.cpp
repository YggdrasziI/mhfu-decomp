/* unit_09D27220: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27220_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 i);

void func_09D27220_em75(Unk089BB69C *obj, s32 a1) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        if (a1 == 0) {
            obj->unk280 = 0;
        } else {
            obj->unk280 = 4;
        }
        func_09AC5228(obj, 0x25, 0, 0);
        func_09AC73B0(obj, 0);
        obj->unk4B6 = 2;
        break;
    case 1:
        obj->unk4B6 = 2;
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            obj->unk1D5++;
            obj->unk4B6 = 0;
            if (a1 == 0) {
                obj->vfunc_88(0, 0x15, 4);
            } else {
                obj->vfunc_88(0, 0x1E, 4);
            }
        }
        break;
    case 2:
        if (obj->unk6DB) {
            if (a1 == 0) {
                obj->vfunc_88(0, 0x15, 4);
            } else {
                obj->vfunc_88(0, 0x1E, 4);
            }
        }
        break;
    }
}
}
