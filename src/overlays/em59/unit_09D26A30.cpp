/* unit_09D26A30: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26A30_em59.
 */
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual u8 vfunc_64();
};

extern "C" s32 func_09D26A30_em59(Obj *obj) {
    if (obj->vfunc_64() == 1) {
        return 0;
    }
    return 0xFF;
}
