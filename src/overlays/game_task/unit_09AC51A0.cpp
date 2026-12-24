/* unit_09AC51A0: 0x09AC51A0-0x09AC51F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC51A0_game_task.
 */
#include "unk_objects.h"

/* func_09AC51A0_game_task (game_task.ovl, ULES01213) */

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
};

extern "C" void func_088652DC(UnkObj_A *);
extern "C" void func_088640F8(char *, char *, float, float, float);
extern "C" void func_09AC5618_game_task(char *);

extern "C" void func_09AC51A0_game_task(char *self) {
    func_088652DC((UnkObj_A *)self);
    ((VObj *)self)->vfunc_84();
    func_088640F8(self + 0x80, self + 0x10, 1.0f, 1.0f, 1.0f);
    func_09AC5618_game_task(self);
}
