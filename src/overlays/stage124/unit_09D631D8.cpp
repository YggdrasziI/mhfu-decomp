/* unit_09D631D8: module stage124 (ULES01213)
 * Bounds (hypothesis): one function, func_09D631D8_stage124.
 */

/* func_09D631D8_stage124: unless one of the bits 0xC00 of the u16 at +0x1C0
 * is set, calls the virtual function at +0x64 of o with a fourth argument 4.
 * C++ for the virtual call.
 */

typedef int s32;
typedef unsigned short u16;
typedef struct V64 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60();
    virtual void vfunc_64(s32 arg1, s32 arg2, s32 arg3);
} V64;

extern "C" {

void func_09D631D8_stage124(V64 *o, s32 arg1, s32 arg2)
{
    if ((*(u16 *)((char *)o + 0x1C0) & 0xC00) == 0) {
        o->vfunc_64(arg1, arg2, 4);
    }
}

}
