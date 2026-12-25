/* unit_09D25920: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25920_em21.
 */
#include "unk_objects.h"
#include "unk_quest.h"

/* func_09D25920_em21: calls func_09AD8708(obj, 0), then steps the byte state
 * at +0x1D5 (states 0-3) with a countdown at +0x414 (1800 then 150 frames);
 * state 3 fades the byte at +0x230 (255 * t / 150) and, when the countdown
 * ends, calls the virtual function at vtable offset 0x88. Then calls
 * func_09ACD390 with a stack vector and func_09D27D70_em21 every 0x87 ticks
 * of the half at +0x7A0. Same shape as func_09D28220_em01 and
 * func_09D1ECA8_em21. C++ for the virtual call. Names are hypotheses. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Sub {
    char pad00[0x10];
    s16 tick; /* 0x10 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
void func_09AD8708(Unk09AC46B0 *o, s32 b);
void func_0886AD58(Unk08A62C7C *a0, Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *a0, Unk09AC46B0 *o);
void func_09AD86F8(Unk09AC46B0 *o);
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Unk09AC46B0 *o, s32 a1);
void func_09ACD390(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
void func_09D27D70_em21(Unk09AC46B0 *o, s32 a1, s32 a2);

void func_09D25920_em21(Unk09AC46B0 *obj) {
    Vec v;
    Sub *sub = (Sub *)obj->unk790;

    func_09AD8708(obj, 0);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        obj->unk410 &= ~2;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09AC73B0(obj, 1);
        func_09AD86F8(obj);
        sub->tick = 0;
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5++;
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
    v.z = 140.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    if (++sub->tick % 0x87 == 0) {
        func_09D27D70_em21(obj, 0x57, 0x23);
    }
}
}
