/* unit_09AC4CA8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4CA8_game_task.
 */
#include "unk_objects.h"

/* func_09AC4CA8_game_task: calls two virtual methods of an object (vtable
 * offsets 0x88 and 0x68), copies the vector at 0x200 to 0x210, sets two
 * flag bytes, then runs func_08865BD0 and func_09AC51A0_game_task on it.
 * VObj is a placeholder class; names are hypotheses read from the code.
 */
typedef int s32;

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

extern "C" void func_08865BD0(UnkObj_A *);
extern "C" void func_09AC51A0_game_task(char *);

extern "C" void func_09AC4CA8_game_task(char *self) {
    ((VObj *)self)->vfunc_88(7, 0x10, 0);
    *(float *)(self + 0x210) = *(float *)(self + 0x200);
    *(float *)(self + 0x214) = *(float *)(self + 0x204);
    *(float *)(self + 0x218) = *(float *)(self + 0x208);
    *(char *)(self + 0x4B5) = 0;
    *(char *)(self + 0x523) = 1;
    ((VObj *)self)->vfunc_68();
    func_08865BD0((UnkObj_A *)self);
    func_09AC51A0_game_task(self);
}
