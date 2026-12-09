/* unit_09B0C8B0: 0x09B0C8B0-0x09B0C938, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0C8B0_game_task.
 */

/* func_09B0C8B0_game_task: calls the virtual at vtable +0x88 with 6 and the
 * halfword at +0x4AE when it is 0, 1 or 2. C++ for that call. */

#pragma exceptions off

typedef int s32;
typedef short s16;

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
};

extern "C" {
void func_09B0C8B0_game_task(Obj *obj) {
    switch (*(s16 *)((char *)obj + 0x4AE)) {
    case 0:
        obj->vfunc_88(6, 0, 0);
        break;
    case 1:
        obj->vfunc_88(6, 1, 0);
        break;
    case 2:
        obj->vfunc_88(6, 2, 0);
        break;
    }
}
}
