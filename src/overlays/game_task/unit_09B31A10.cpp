/* unit_09B31A10: 0x09B31A10-0x09B31A40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B31A10_game_task.
 */

/* func_09B31A10_game_task (game_task.ovl, ULES01213): sets a few fields of
 * the object, then tail-calls its virtual function at vtable offset 0x88.
 * Obj is a placeholder class.
 */
#pragma exceptions off
typedef int s32;
typedef unsigned char u8;
typedef float f32;

struct Obj {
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

    char pad4[0x27C];
    u8 unk280;
    char pad281[0x4B0 - 0x281];
    f32 unk4B0;
    char pad4B4[1];
    u8 unk4B5;
    char pad4B6[0x5F7 - 0x4B6];
    u8 unk5F7;
};

extern "C" void func_09B31A10_game_task(Obj *self, s32 a1, s32 a2) {
    self->unk4B0 = 1.0f;
    self->unk280 = 0;
    self->unk5F7 = 0;
    self->unk4B5 = 1;
    self->vfunc_88(0, 1, 0);
}
