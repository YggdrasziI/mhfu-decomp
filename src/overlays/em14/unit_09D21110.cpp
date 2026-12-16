/* unit_09D21110: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21110_em14.
 */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec3 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec3;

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
    u16 flagsBC; /* 0xBC */
    s8 byteBE; /* 0xBE */
    char padBF[0x1D5 - 0xBF];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 anim324; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 byte4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);
void func_09ACD390(Obj *o, s32 a1, Vec3 *v, f32 f);
u8 func_09D1F9A8_em14(Obj *o);
void func_09D26CA0_em14(Obj *o, s32 a1, s32 a2);

void func_09D21110_em14(Obj *obj) {
    Vec3 v;

    func_09AD8778(obj, 2);
    obj->byte4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        if (func_09D1F9A8_em14(obj) == 1) {
            obj->flag280 = 0;
            obj->state++;
            func_09AC5228(obj, 0x61, 0, 0);
        } else {
            obj->flag280 = 4;
            if (obj->anim324 != 0x451) {
                func_09AC5228(obj, 0x69, 0, 0);
            }
        }
        obj->flags410 &= ~2;
        func_09AC73B0(obj, 1);
        break;
    case 1:
        if (obj->byteBE) {
            obj->flag280 = 4;
        } else {
            obj->flag280 = 0;
        }
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->flag280 = 0;
            obj->state++;
            func_09AC5228(obj, 0x61, 0, 0);
        }
        break;
    case 2:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(4, 0x12, 3);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(4, 0x12, 3);
        }
        break;
    }
    v.x = 0.0f;
    v.y = 10.0f;
    v.z = 140.0f;
    func_09ACD390(obj, 0x22, &v, 1.6f);
    if (obj->timer414 % 0x87 == 0) {
        func_09D26CA0_em14(obj, 0x57, 0x23);
    }
}
}
