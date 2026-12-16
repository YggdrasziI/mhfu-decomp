/* func_09D1A200_em33: clears +0x4B6, +0x280 and +0x418, stores the result of
 * func_09AC9020(p, 0) at +0x2E4 and +0x41E, sets +0x4B0 to 1.0f, calls
 * func_09AC8EE0(p, 1, 0, 0), then the virtual methods at vtable +0xF4 and
 * +0x88 (0, 1, 0). C++ for the virtual calls. */

#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    virtual void vfunc_8C();
    virtual void vfunc_90();
    virtual void vfunc_94();
    virtual void vfunc_98();
    virtual void vfunc_9C();
    virtual void vfunc_A0();
    virtual void vfunc_A4();
    virtual void vfunc_A8();
    virtual void vfunc_AC();
    virtual void vfunc_B0();
    virtual void vfunc_B4();
    virtual void vfunc_B8();
    virtual void vfunc_BC();
    virtual void vfunc_C0();
    virtual void vfunc_C4();
    virtual void vfunc_C8();
    virtual void vfunc_CC();
    virtual void vfunc_D0();
    virtual void vfunc_D4();
    virtual void vfunc_D8();
    virtual void vfunc_DC();
    virtual void vfunc_E0();
    virtual void vfunc_E4();
    virtual void vfunc_E8();
    virtual void vfunc_EC();
    virtual void vfunc_F0();
    virtual void vfunc_F4();
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x2E4 - 0x281];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x418 - 0x2E6];
    u8 b418; /* 0x418 */
    char pad419[0x41E - 0x419];
    s16 h41E; /* 0x41E */
    char pad420[0x4B0 - 0x420];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x4B6 - 0x4B4];
    u8 b4B6; /* 0x4B6 */
};

extern "C" {

s32 func_09AC9020(Obj *o, s16 a1);
void func_09AC8EE0(Obj *o, s32 a1, s32 a2, s32 a3);

void func_09D1A200_em33(Obj *obj) {
    s16 v;
    obj->b4B6 = 0;
    obj->b280 = 0;
    obj->b418 = 0;
    v = func_09AC9020(obj, 0);
    obj->h2E4 = v;
    obj->h41E = v;
    obj->f4B0 = 1.0f;
    func_09AC8EE0(obj, 1, 0, 0);
    obj->vfunc_F4();
    obj->vfunc_88(0, 1, 0);
}
}
