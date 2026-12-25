/* unit_09D262B0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D262B0_em83.
 * Same code as func_09D26630_em21 (src/overlays/em21/unit_09D26630.cpp) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_quest.h"

/* func_09D262B0_em83: calls func_09AD8708(obj, 1), then steps the byte state
 * at +0x1D5 (states 0-3) with a countdown at +0x414 (1800 then 150 frames);
 * state 3 fades the byte at +0x230 (255 * t / 150) and, when the countdown
 * ends, calls the virtual function at vtable offset 0x88. Same shape as
 * func_09D25920_em21 and func_09D28C68_em20. C++ for the virtual call.
 * Names are hypotheses. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
void func_09AD8708(Unk09AC46B0 *o, s32 b);
void func_0886AD58(Unk08A62C7C *a0, Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *a0, Unk09AC46B0 *o);
void func_09ACC480(Unk09AC46B0 *o);
void func_09AD86F8(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09D1E958_em83(Unk089BB4A4 *o, u8 a, u8 b);

void func_09D262B0_em83(Unk089BB4A4 *obj) {
    u8 st;

    func_09AD8708(obj, 1);
    st = obj->unk1D5;
    switch (st) {
    case 0:
        obj->unk1D5 = st + 1;
        func_0886AD58(D_08A62C7C, obj);
        obj->unk414 = 0x708;
        func_09ACC480(obj);
        func_09AD86F8(obj);
        obj->unk280 = 0;
        func_09D1E958_em83(obj, 0, 1);
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x26, 0, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5 = st + 1;
            func_09AC5228(obj, 0x22, 0, 0);
        }
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, obj)) {
            if (--obj->unk414 <= 0) {
                obj->unk1D5++;
                obj->unk414 = 0x96;
            }
        }
        break;
    case 3:
        if (obj->unk414 > 0) {
            obj->unk414--;
        }
        if (obj->unk414 <= 0) {
            if (obj->unk6DB) {
                obj->vfunc_88(5, 4, 4);
            }
        } else {
            obj->unk230 = (u32)(255.0f * ((f32)obj->unk414 / 150.0f));
        }
        break;
    }
}
}
