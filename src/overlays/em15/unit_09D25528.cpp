/* unit_09D25528: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25528_em15.
 */
/* func_09D25528_em15: three-step state routine on the byte at +0x1D5 with a
 * countdown on the word at +0x414; the second argument selects the state
 * passed to the virtual call at vtable +0x88 (C++ for that call). */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ACD3F0(Unk09AC46B0 *o, s32 a1);
void func_09C97120(Unk09AC46B0 *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
void func_09AD09E8(Unk09AC46B0 *o);

void func_09D25528_em15(Unk089BBC84 *o, u8 kind) {
    if (kind == 0) {
        func_09AD8778(o, 4);
    }
    o->unk5F0 = 5;
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        func_09AC5228(o, 0x61, 0, 0);
        o->unk523 = 1;
        func_09ABAEF0(o);
        if (kind == 1) {
            func_09C97120(o, 1, 0x22, 150.0f, 3.0f, (s32)(o->unk414 + o->unk80.unk10[0].unkC / 2.0f));
        }
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AD09E8(o);
            if (kind == 1) {
                o->vfunc_88(4, 0x15, 3);
            } else {
                o->vfunc_88(4, 0xA, 3);
            }
        }
        break;
    case 2:
        if (o->unk6DB != 0) {
            if (kind == 1) {
                o->vfunc_88(4, 0x15, 3);
            } else {
                o->vfunc_88(4, 0xA, 3);
            }
        }
        break;
    }
    if (kind != 1) {
        func_09ACD3F0(o, 2);
    }
}
}
