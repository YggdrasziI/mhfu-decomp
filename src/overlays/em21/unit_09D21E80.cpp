/* func_09D21E80_em21 (em21.ovl, ULES01213) */
#include "unk_objects.h"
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
void func_09ACD390(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09D27D70_em21(Unk09AC46B0 *o, s32 a1, s32 a2);
void func_09D28560_em21(Unk09AC46B0 *o, f32 f);

void func_09D21E80_em21(Unk09AC46B0 *obj) {
    Vec v1;
    Vec v2;
    char *q;

    q = obj->unk790;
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
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x28) = 0;
        break;
    case 1:
        obj->unk1D5++;
        func_09D28560_em21(obj, 8.0f);
    case 2:
        *(s32 *)(q + 0x24) = obj->unk1F4;
        func_09AC8CF8(obj, (s32 *)(q + 0x20));
        if (obj->unk204 > obj->unk2A0) {
            obj->unk280 = 2;
            obj->unk1D5++;
            func_09D28560_em21(obj, 8.0f);
        }
        break;
    case 3:
        *(s32 *)(q + 0x24) = obj->unk1F4;
        func_09AC8DE0(obj, (s32 *)(q + 0x20));
        if (obj->unk204 <= obj->unk2A0) {
            obj->unk1D5++;
            obj->unk280 = 4;
        }
        break;
    case 4:
        *(s32 *)(q + 0x24) = obj->unk1F4;
        func_09AC8DE0(obj, (s32 *)(q + 0x20));
        if (obj->unk204 < obj->unk2A0) {
            obj->unk1D5++;
            obj->unk410 &= ~2;
            obj->unk280 = 4;
            func_09AC5228(obj, 0x82, 0, 0);
            obj->unk4B6 = 2;
        }
        break;
    case 5:
        obj->unk4B6 = 2;
        if (--obj->unk414 <= 0) {
            obj->unk1D5++;
            obj->unk4B6 = 0;
            obj->vfunc_88(2, 0x19, 4);
        }
        v1.x = -150.0f;
        v1.y = 50.0f;
        v1.z = 140.0f;
        func_09ACD390(obj, 0x22, &v1, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09D27D70_em21(obj, 0x57, 0x23);
        }
        break;
    case 6:
        if (obj->unk6DB) {
            obj->vfunc_88(2, 0x19, 4);
        }
        v2.x = -150.0f;
        v2.y = 50.0f;
        v2.z = 140.0f;
        func_09ACD390(obj, 0x22, &v2, 1.6f);
        if (obj->unk414 % 0x87 == 0) {
            func_09D27D70_em21(obj, 0x57, 0x23);
        }
        break;
    }
}
}
