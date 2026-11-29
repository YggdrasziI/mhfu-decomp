/* unit_09C1A510: 0x09C1A510-0x09C1A550, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1A510_demo_sub.
 */

/* func_09C1A510_demo_sub: 0x09C1A510-0x09C1A550, overlay demo_sub.ovl (ULES01213)
 * Calls virtual slot 0x28 of D_089CC434 with (arg0, arg1 << 11), returns arg1.
 */

typedef int s32;

typedef struct V28_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(s32, s32); } V28_0;

extern "C" {

extern V28_0 *D_089CC434;

s32 func_09C1A510_demo_sub(s32 arg0, s32 arg1) {
    D_089CC434->vfunc_28(arg0, arg1 << 11);
    return arg1;
}

}
