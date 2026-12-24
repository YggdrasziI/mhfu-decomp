/* unit_09D25920: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25920_em21.
 */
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

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x230 - 0x1D6];
    u8 alpha; /* 0x230 */
    char pad231[0x410 - 0x231];
    u32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Sub sub; /* 0x790 */
};

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
void func_09AD8708(Obj *o, s32 b);
void func_0886AD58(Unk08A62C7C *a0, Obj *o);
u8 func_0886A3AC(Unk08A62C7C *a0, Obj *o);
void func_09AD86F8(Obj *o);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 a1);
void func_09ACD390(Obj *o, s32 a1, Vec *v, f32 f);
void func_09D27D70_em21(Obj *o, s32 a1, s32 a2);

void func_09D25920_em21(Obj *obj) {
    Vec v;
    Sub *sub = &obj->sub;

    func_09AD8708(obj, 0);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09AC73B0(obj, 1);
        func_09AD86F8(obj);
        sub->tick = 0;
        break;
    case 1:
        if ((s32)((obj->hBC & 1) != 0) == 0) {
            obj->state++;
            func_0886AD58(D_08A62C7C, obj);
            obj->timer = 0x708;
        }
        break;
    case 2:
        if (func_0886A3AC(D_08A62C7C, obj)) {
            if (--obj->timer <= 0) {
                obj->state++;
                obj->timer = 0x96;
            }
        }
        break;
    case 3:
        if (obj->timer > 0) {
            obj->timer--;
        }
        if (obj->timer <= 0) {
            if (obj->flag6DB) {
                obj->vfunc_88(5, 4, 4);
            }
        } else {
            obj->alpha = (u32)(255.0f * ((f32)obj->timer / 150.0f));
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
