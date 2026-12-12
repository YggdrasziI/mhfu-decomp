/* unit_09B27810: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B27810_game_task.
 */

/* func_09B27810_game_task: sets the float at 0x4B0 to 1.0, updates the flag
 * word at 0x410 and a few state bytes, then tail-calls the virtual method
 * at vtable offset 0x88. VObj is a placeholder class.
 */
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;

struct VObj {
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
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" void func_09B27810_game_task(char *self) {
    *(float *)(self + 0x4B0) = 1.0f;
    *(u8 *)(self + 0x280) = 2;
    *(s32 *)(self + 0x410) &= ~2;
    *(u8 *)(self + 0x4B5) = 1;
    *(u8 *)(self + 0x529) = 5;
    *(s32 *)(self + 0x410) |= 1;
    ((VObj *)self)->vfunc_88(2, 5, 0);
}
