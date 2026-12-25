/* unit_09D25110: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25110_em17.
 */
/* func_09D25110_em17: four-step state routine on the byte at +0x1D5 with a
 * countdown on the word at +0x414. C++ for the virtual call at vtable +0x88. */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off

typedef int s32;
typedef float f32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);

void func_09D25110_em17(Unk089BBB88 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x74, 0, 0);
        func_09C97120(o, 1, 0x22, 150.0f, 3.0f, (s32)(o->unk414 + o->unk80.unk10[0].unkC / 2.0f));
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x76, 0, 0);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    case 3:
        if (o->unk6DB != 0) {
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    }
}
}
