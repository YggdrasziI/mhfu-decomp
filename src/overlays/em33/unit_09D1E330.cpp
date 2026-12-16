/* unit_09D1E330: module em33 (ULES01213)
 * Bounds (hypothesis): two functions under one label, sized in
 * symbol_addrs.em33.txt: func_09D1E330_em33 (sets +0x4B0 to 1.0f, clears
 * +0x280 and bit 1 of +0x410, sets +0x4B5, then tail-calls the virtual
 * method at vtable +0x88) and the unlabelled func_09D1E370_em33 (calls
 * func_09C64BD0 twice and func_09C57BA0). C++ for the virtual call.
 */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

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
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    u32 flags410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    f32 f4B0; /* 0x4B0 */
    u8 b4B4; /* 0x4B4 */
    u8 flag4B5; /* 0x4B5 */
};

extern "C" {

void func_09C64BD0(void *obj, s32 arg);
void func_09C57BA0(void *obj, s32 arg);

void func_09D1E330_em33(Obj *obj) {
    obj->f4B0 = 1.0f;
    obj->b280 = 0;
    obj->flags410 &= ~2;
    obj->flag4B5 = 1;
    obj->vfunc_88(0, 1, 0);
}

void func_09D1E370_em33(void *obj) {
    func_09C64BD0(obj, 0);
    func_09C64BD0(obj, 1);
    func_09C57BA0(obj, 4);
}
}
