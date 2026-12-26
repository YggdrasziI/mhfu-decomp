/* unit_09D255C0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D255C0_em83.
 */
#include "unk_kinds.h"
#include "unk_quest.h"

/* func_09D255C0_em83: calls func_09AD8708(obj, 0), then steps the byte state
 * at +0x1D5 (states 0-3) with a countdown at +0x414 (1800 then 150 frames);
 * state 3 fades the byte at +0x230 (255 * t / 150) and, when the countdown
 * ends, calls the virtual function at vtable offset 0x88. Every call then
 * passes the vector (0, 10, 200) to func_09ACD390 and, each 135 frames of the
 * counter at +0x7A0, calls func_09D28420_em83. Same switch as
 * func_09D262B0_em83. C++ for the virtual call. Names are hypotheses. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

struct Ext {
    char pad00[0x10];
    s16 counter; /* 0x10 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
void func_09AD8708(Unk089BB4A4 *o, s32 b);
void func_0886AD58(Unk08A62C7C *a0, Unk089BB4A4 *o);
u8 func_0886A3AC(Unk08A62C7C *a0, Unk089BB4A4 *o);
void func_09AD86F8(Unk089BB4A4 *o);
void func_09AC5228(Unk089BB4A4 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk089BB4A4 *o, s32 i);
void func_09ACD390(Unk089BB4A4 *o, s32 a1, Vec *v, f32 f);
void func_09D28420_em83(Unk089BB4A4 *o, s32 a1, s32 a2);

void func_09D255C0_em83(Unk089BB4A4 *obj) {
    Unk089BB4A4_790 *ext = &obj->unk790;
    Vec v;
    u8 st;

    func_09AD8708(obj, 0);
    st = obj->unk1D5;
    switch (st) {
    case 0:
        obj->unk1D5 = st + 1;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09AC73B0(obj, 1);
        func_09AD86F8(obj);
        ext->unk10 = 0;
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5 = st + 1;
            func_0886AD58(D_08A62C7C, obj);
            obj->unk414 = 0x708;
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
    v.x = 0.0f;
    v.y = 10.0f;
    v.z = 200.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    ext->unk10++;
    if (ext->unk10 % 135 == 0) {
        func_09D28420_em83(obj, 0x57, 0x23);
    }
}
}
