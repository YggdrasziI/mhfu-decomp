/* unit_09B31A40: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B31A40_game_task.
 */
#include "unk_objects.h"

/* func_09B31A40_game_task: sets a float, flag bytes and a halfword of the
 * object, then tail-calls its virtual method at vtable offset 0x88.
 * VObj is a placeholder class; names are hypotheses read from the code.
 */
#pragma exceptions off
typedef int s32;
typedef short s16;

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

extern "C" void func_09B31A40_game_task(UnkObj_A *self) {
    self->unk4B0 = 1.0f;
    *(char *)((char *)self + 0x280) = 0;
    *(char *)((char *)self + 0x613) = 1;
    self->unk2BA = 2;
    *(char *)((char *)self + 0x5F7) = 0;
    *(char *)((char *)self + 0x4B5) = 1;
    ((VObj *)self)->vfunc_88(2, 3, 0);
}
