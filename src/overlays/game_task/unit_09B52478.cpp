/* unit_09B52478: 0x09B52478-0x09B524D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52478_game_task.
 */

/* func_09B52478_game_task: stores 1.0f at +0x4B0, sets +0x4B5 to 1, calls the
 * virtual method at vtable +0x88 with (0, 1, 0), then copies the bytes at
 * +0x298/+0x299 to +0x460/+0x461. C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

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
    char pad004[0x298 - 0x4];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x460 - 0x29A];
    u8 b460; /* 0x460 */
    u8 b461; /* 0x461 */
    char pad462[0x4B0 - 0x462];
    float f4B0; /* 0x4B0 */
    char pad4B4[0x4B5 - 0x4B4];
    u8 flag4B5; /* 0x4B5 */
};

extern "C" {
void func_09B52478_game_task(Obj *obj) {
    obj->f4B0 = 1.0f;
    obj->flag4B5 = 1;
    obj->vfunc_88(0, 1, 0);
    obj->b460 = obj->b298;
    obj->b461 = obj->b299;
}
}
