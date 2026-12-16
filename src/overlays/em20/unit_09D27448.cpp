/* func_09D27448_em20: calls func_09D1C5D0_em20; when the u16 at +0x322 modulo
 * 100 is below 10, also clears +0x4B5 and calls the virtual method at vtable
 * +0x88 with 3, 0x1E or 0x1F (bit 0x20 of +0x638, unless +0x1E8 is 0x14 or
 * 0x27) and 1. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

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
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x322 - 0x1E9];
    u16 h322; /* 0x322 */
    char pad324[0x4B5 - 0x324];
    u8 flag4B5; /* 0x4B5 */
    char pad4B6[0x638 - 0x4B6];
    u32 w638; /* 0x638 */
};

extern "C" {

void func_09D1C5D0_em20(Obj *p);

void func_09D27448_em20(Obj *obj) {
    if (obj->h322 % 100 < 10) {
        func_09D1C5D0_em20(obj);
        obj->flag4B5 = 0;
        if (obj->b1E8 == 0x14 || obj->b1E8 == 0x27) {
            obj->vfunc_88(3, 0x1E, 1);
        } else if ((bool)(obj->w638 & 0x20) != 0) {
            obj->vfunc_88(3, 0x1F, 1);
        } else {
            obj->vfunc_88(3, 0x1E, 1);
        }
    } else {
        func_09D1C5D0_em20(obj);
    }
}
}
