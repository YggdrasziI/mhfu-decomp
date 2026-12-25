/* unit_09D23D38: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23D38_em21.
 * State machine on the byte at +0x1D5 (states 0 to 2). C++ for the virtual
 * call.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC8DE0(Unk09AC46B0 *o, s32 *q);
void func_09D1E460_em21(Unk09AC46B0 *o, u8 a, u8 b);
void func_09D1E418_em21(Unk09AC46B0 *o);
u8 func_09D288F0_em21(Unk09AC46B0 *o, u8 a);

void func_09D23D38_em21(Unk09AC46B0 *o) {
    Unk089BB990_790 *s;
    u8 st;

    s = (Unk089BB990_790 *)o->unk790;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x7E, 0, 0);
        func_09D1E460_em21(o, 2, 0);
        o->unk250 = 0.0f;
        o->unk254 = -10.0f;
        o->unk258 = 0.0f;
        s->unk20 = 0;
        s->unk28 = 0;
        break;
    case 1:
        s->unk24 = o->unk1F4;
        func_09AC8DE0(o, (s32 *)&s->unk20);
        if (o->unk204 >= o->unk2A0) {
            o->unk280 = 2;
        } else {
            o->unk280 = 4;
        }
        if (func_09D288F0_em21(o, 1) == 1) {
            if (o->unk204 < o->unk2A0) {
                o->unk280 = 4;
                o->unk204 = o->unk2A0;
                func_09D1E418_em21(o);
            }
        } else if (o->unk204 < o->unk2CC) {
            o->unk1D5++;
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    case 2:
        if (o->unk6DB) {
            o->unk280 = 0;
            o->unk204 = o->unk2CC;
            o->vfunc_88(4, 0x10, 3);
        }
        break;
    }
}
}
