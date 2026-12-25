/* unit_09AB20D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB20D8_lobby_task.
 */
#include "unk_village.h"

typedef int s32;

class Obj {
public:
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
    virtual void vfunc_6C(s32, s32, s32);
};

extern Unk09CFB898 *D_09CFB898;
extern "C" {
extern void func_09C1BF80(Unk09CFB898 *);
}

/* Sets the global flag and starts the action 7 (virtual call). */
extern "C" void func_09AB20D8_lobby_task(Obj *o, s32 sub) {
    func_09C1BF80(D_09CFB898);
    o->vfunc_6C(7, sub, 0);
}
