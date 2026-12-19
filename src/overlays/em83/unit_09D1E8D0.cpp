/* unit_09D1E8D0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E8D0_em83.
 */
/* em83 overlay: 0x09D1E8D0-0x09D1E958. */

#pragma exceptions off

typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class: only the vtable slot used here is known. */
class Obj {
public:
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
    virtual void vfunc_88(s32 a, s32 b, s32 c);
};

extern "C" void func_09D1E8D0_em83(char *obj, s32 arg1) {
    *(f32 *)(obj + 0x4B0) = 1.0f;
    *(u8 *)(obj + 0x280) = 4;
    *(u32 *)(obj + 0x410) &= ~2;
    *(u8 *)(obj + 0x4B5) = 1;
    if (arg1 == 0) {
        *(f32 *)(obj + 0x2A8) = 500.0f;
        ((Obj *)obj)->vfunc_88(2, 0, 0);
    } else {
        *(f32 *)(obj + 0x2A8) = 1000.0f;
        ((Obj *)obj)->vfunc_88(2, 0x1F, 0);
    }
}
