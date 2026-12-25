/* unit_09D21F18: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21F18_em83.
 * Close relative of func_09D21B48_em21 (src/overlays/em21/unit_09D21B48.cpp).
 */
/* func_09D21F18_em83: state machine on the byte at +0x1D5 (6 states, jump
 * table), using the block at +0x790 and, in the last two states, a stack
 * vector passed to func_09ACD390. C++ for the virtual call. */

#include "unk_objects.h"
#include "unk_kinds.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
void func_09AD8778(Unk09AC46B0 *o, s32 a);
void func_09ABAEF0(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865E40(Unk09AC46B0 *o);
void func_09AC8CF8(Unk09AC46B0 *o, s32 *q);
void func_09AC8DE0(Unk09AC46B0 *o, s32 *q);
void func_09D28A78_em83(Unk09AC46B0 *o, s32 a1);
void func_09ACD390(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09D28420_em83(Unk09AC46B0 *o, s32 a1, s32 a2);

void func_09D21F18_em83(Unk09AC46B0 *obj) {
    Unk089BB4A4_790 *q;
    Vec v;
    Vec w;

    q = (Unk089BB4A4_790 *)obj->unk790;
    func_09AD8778(obj, 2);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x7E, 0, 0);
        func_08865E40(obj);
        obj->unk244 = 60.0f;
        obj->unk254 = -2.75f;
        q->unk20 = 0;
        q->unk28 = 0;
        obj->unk4B6 = 2;
        break;
    case 1:
        q->unk24 = obj->unk1F4;
        func_09AC8CF8(obj, (s32 *)&q->unk20);
        func_09AD8778(obj, 2);
        obj->unk4B6 = 2;
        if (obj->unk204 > obj->unk2A0) {
            obj->unk280 = 2;
            obj->unk1D5++;
            func_09D28A78_em83(obj, 0);
        }
        break;
    case 2:
        q->unk24 = obj->unk1F4;
        func_09AC8DE0(obj, (s32 *)&q->unk20);
        func_09AD8778(obj, 2);
        obj->unk4B6 = 2;
        if (obj->unk204 <= obj->unk2A0) {
            obj->unk1D5++;
            obj->unk280 = 4;
            func_09D28A78_em83(obj, 0);
        }
        break;
    case 3:
        func_09AD8778(obj, 2);
        obj->unk4B6 = 2;
        if (obj->unk204 <= obj->unk2A0) {
            obj->unk1D5++;
            obj->unk410 &= ~2;
            obj->unk280 = 4;
            func_09AC5228(obj, 0x82, 0, 0);
        }
        break;
    case 4:
        func_09AD8778(obj, 2);
        obj->unk4B6 = 2;
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->unk4B6 = 0;
            obj->vfunc_88(2, 0x18, 4);
        }
        v.x = -150.0f;
        v.y = 50.0f;
        v.z = 200.0f;
        func_09ACD390(obj, 0x22, &v, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09D28420_em83(obj, 0x57, 0x23);
        }
        break;
    case 5:
        if (obj->unk6DB) {
            obj->vfunc_88(2, 0x18, 4);
        }
        w.x = -150.0f;
        w.y = 50.0f;
        w.z = 200.0f;
        func_09ACD390(obj, 0x22, &w, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09D28420_em83(obj, 0x57, 0x23);
        }
        break;
    }
}
}
