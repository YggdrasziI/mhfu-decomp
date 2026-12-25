/* unit_09D1FA88: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FA88_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* C++ for the virtual call. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
u8 func_08864348(f32, UnkObj_A_80 *, s32);
void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
void func_09D1D540_em59(Unk09AC46B0 *, s32);
s32 func_09D1D7D8_em59(Unk09AC46B0 *);
void func_09D1DFE8_em59(Unk09AC46B0 *, u8);

void func_09D1FA88_em59(Unk09AC46B0 *o) {
    Unk089BF0D8_790 *s = (Unk089BF0D8_790 *)o->unk790;

    if (o->unk299 == 0x19) {
        o->unk35E = 5;
    }
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 0;
        o->unk410 &= ~2;
        func_09AC5228(o, 0xA, 0, 0);
        func_09D1D540_em59(o, 0);
        s->unk10 = 0;
        if (o->unk299 == 0x19) {
            o->unk769 = 100;
        }
        break;
    case 1:
        if (func_08864348(58.0f, &o->unk80, 0)) {
            o->unk1D5++;
            o->unk280 = 2;
        }
        break;
    case 2:
        func_09D1D7D8_em59(o);
        if (func_08864348(72.0f, &o->unk80, 0)) {
            o->unk1D5++;
        }
        break;
    case 3:
        o->unk204 += 30.0f;
        if (o->unk204 >= o->unk2CC + 600.0f * o->unk224) {
            o->unk1D5++;
            func_09AC5228(o, 0x13, 0, 0);
        }
        break;
    case 4:
        if ((bool)(o->unk80.unk10[0].unk2C & 1) == 0) {
            o->unk1D5++;
            if (o->unk299 == 0x19) {
                o->vfunc_88(2, 0x1A, 1);
            } else {
                func_09D1DFE8_em59(o, 0);
            }
        }
        break;
    case 5:
        if (o->unk6DB) {
            o->vfunc_88(2, 0x1A, 1);
        }
        break;
    }
}
}
