/* unit_09D25CD0: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25CD0_em40.
 * Same code as func_09D24D88_em17 (src/overlays/em17/unit_09D24D88.cpp) with other symbols.
 */
/* func_09D25CD0_em40: sets the byte at +0x5F0 to 5, then steps the byte
 * state at +0x1D5 (animation 0x60, virtual method at vtable +0x88). */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern "C" {
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09D25CD0_em40(Unk089BB798 *obj) {
    obj->unk5F0 = 5;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk280 = 0;
        func_09AC5228(obj, 0x60, 0, 0);
        obj->unk523 = 1;
        break;
    case 1:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AC5228(obj, 0x60, 0, 0);
        }
        if (--obj->unk77A <= 0) {
            obj->unk1D5++;
            func_09AC5228(obj, 0x60, 0, 0);
            obj->vfunc_88(2, 0x17, 4);
        }
        break;
    case 2:
        if ((bool)(obj->unk80.unk10[0].unk2C & 1) == 0 && obj->unk6DB != 0) {
            func_09AC5228(obj, 0x60, 0, 0);
            obj->vfunc_88(2, 0x17, 4);
        }
        break;
    }
}
}
