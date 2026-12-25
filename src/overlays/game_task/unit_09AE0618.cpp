/* unit_09AE0618: 0x09AE0618-0x09AE0698, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0618_game_task.
 */
#include "unk_monsters.h"

/* func_09AE0618_game_task: calls func_09AE06A0_game_task, then the virtual
 * method at vtable +0x88 with (0, 3, 0) when bit 0 of
 * func_09AB36D0_game_task(D_09C121B0_game_task) is set, else (0, 0, 0).
 * VObj is a placeholder class.
 */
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

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
void func_09AE06A0_game_task(VObj *o);
u8 func_09AB36D0_game_task(Unk09C121B0 *p);
void func_09AE0618_game_task(VObj *o);
}

void func_09AE0618_game_task(VObj *o) {
    func_09AE06A0_game_task(o);
    if ((func_09AB36D0_game_task(D_09C121B0_game_task) & 1) != 1) {
        o->vfunc_88(0, 0, 0);
    } else {
        o->vfunc_88(0, 3, 0);
    }
}
