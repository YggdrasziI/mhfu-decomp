/* unit_09D1C728: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C728_em01.
 * Same code as func_09D1C5D0_em01 (src/overlays/em01/unit_09D1C5D0.cpp) with other symbols and constants.
 */
/* func_09D1C728_em01: calls func_09AD8778(obj, 2), sets the bytes at +0x5F0
 * and +0x4B6 to 5 and 2, then steps the byte state at +0x1D5; afterwards
 * calls func_09ACD390(obj, 0x22, {0, 10, 140}, 1.6f) and, at timer phases
 * of 135, func_09D2A658_em01(obj, 0x57, 0x23). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 byte4B6; /* 0x4B6 */
    char pad4B7[0x5F0 - 0x4B7];
    u8 byte5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);
void func_09ACD390(Obj *o, s32 a1, Vec *v, f32 f);
void func_09D2A658_em01(Obj *o, s32 a1, s32 a2);

void func_09D1C728_em01(Obj *obj) {
    Vec v;

    obj->byte5F0 = 5;
    func_09AD8778(obj, 2);
    obj->byte4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(4, 0x13, 3);
        }
        break;
    case 2:
        if (obj->flag6DB) {
            obj->vfunc_88(4, 0x13, 3);
        }
        break;
    }
    v.y = 10.0f;
    v.z = 140.0f;
    v.x = 0.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    if (obj->timer414 % 135 == 0) {
        func_09D2A658_em01(obj, 0x57, 0x23);
    }
}
}
