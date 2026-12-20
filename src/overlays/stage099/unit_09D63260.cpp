/* unit_09D63260: module stage099 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63260_stage099.
 */

/* func_09D63260_stage099: when func_088CB32C returns 1, calls the virtual
 * function at +0x64 of o. C++ for the virtual call. o is passed to
 * func_088CB32C, which ignores it (a0 copy in the jal delay slot).
 */

typedef int s32;
typedef unsigned char u8;
typedef struct V64 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44(); virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54(); virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64(s32, u8 *, s32); } V64;

extern "C" {

extern u8 func_088CB32C(V64 *);

void func_09D63260_stage099(V64 *o, s32 arg1, u8 *arg2)
{
    if (func_088CB32C(o) == 1) {
        o->vfunc_64(arg1, arg2 + 2, *arg2);
    }
}

}
