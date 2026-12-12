/* unit_09B1C768: 0x09B1C768-0x09B1C7B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1C768_game_task.
 */

/* func_09B1C768_game_task: when the byte at +0x1D5 is zero, sets it to 1 and
 * calls the virtual function at vtable offset 0x88 with (0, 0, 0). VObj is a
 * placeholder class; offsets are raw. */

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
    char pad4[0x1D5 - 0x4];
    u8 b1D5;
};

extern "C" void func_09B1C768_game_task(VObj *o) {
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->vfunc_88(0, 0, 0);
        break;
    }
}
