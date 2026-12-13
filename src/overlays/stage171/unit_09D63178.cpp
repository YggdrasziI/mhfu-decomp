/* unit_09D63178: module stage171 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63178_stage171.
 * Same code as func_09D631C8_stage000 (src/overlays/stage000/unit_09D631C8.cpp) with other symbols and constants.
 */
/* func_09D63178_stage171: reads the s32 at +0x34 of the object that the virtual
 * function at +0x28 of o returns. C++ for the virtual call.
 */

typedef int s32;
typedef unsigned char u8;
typedef struct V28 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual char *vfunc_28(); } V28;

extern "C" {

s32 func_09D63178_stage171(V28 *o)
{
    return *(s32 *)(o->vfunc_28() + 0x34);
}

}
