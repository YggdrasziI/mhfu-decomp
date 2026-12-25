/* unit_09B672C8: module game_task (ULES01213)
 * Bounds (hypothesis): four functions, func_09B672C8_game_task (virtual tail
 * call, vtable +0x24), func_09B672D8_game_task and func_09B672E8_game_task
 * (virtual tail calls, vtable +0x28) and func_09B672F8_game_task (clears the
 * pointer to member at +0x78).
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

void func_09B672C8_game_task(Obj *obj) {
    obj->vfunc_24();
}

void func_09B672D8_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B672E8_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B672F8_game_task(Unk09C18FD0_502C *arg0, s32 arg1) {
    arg0->unk78 = 0;
}

}
