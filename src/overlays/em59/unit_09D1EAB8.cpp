/* unit_09D1EAB8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1EAB8_em59.
 */
/* Close relative of func_09D1D9C0_em20 (src/overlays/em20/unit_09D1D9C0.cpp):
 * animation 0x24, timer 0x2328 at +0x414, func_09ACF618 with half of the
 * halfword at +0x41E. C++ for the virtual call at vtable +0x88. */

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef int s32;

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
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 b6DB; /* 0x6DB */
};

extern "C" {
void func_09AD8778(Obj *o, s32 a);
void func_09AC5228(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09AC73B0(Obj *o, s32 i);
s32 func_09ACF618(Obj *o, s32 step, s32 max, s32 period);
void func_09AD4E58(Obj *o);
void func_09D1DCE8_em59(Obj *o);

void func_09D1EAB8_em59(Obj *obj) {
    obj->mode4B6 = 2;
    func_09AD8778(obj, 2);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->b280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228(obj, 0x24, 0, 0);
        func_09AC73B0(obj, 1);
        obj->timer = 0x2328;
        break;
    case 1:
        func_09D1DCE8_em59(obj);
        func_09ACF618(obj, 1, (s32)(0.5f * obj->h41E), 6);
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AD4E58(obj);
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    case 2:
        if (obj->b6DB) {
            obj->vfunc_88(0, 0x17, 4);
        }
        break;
    }
}
}
