/* unit_09B9CFC8: module game_task (ULES01213)
 * Bounds (hypothesis): five functions, func_09B9CFC8_game_task (virtual tail
 * call, vtable +0x24), func_09B9CFD8_game_task, func_09B9CFE8_game_task and
 * func_09B9CFF8_game_task (virtual tail calls, vtable +0x28) and
 * func_09B9D008_game_task (tail call to func_09B672F8_game_task).
 * C++ for the virtual calls.
 */
#include "unk_nodes.h"
#pragma exceptions off

typedef int s32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28();
};

extern "C" {

extern void func_09B672F8_game_task(Unk09C18FD0_502C *, s32);

void func_09B9CFC8_game_task(Obj *obj) {
    obj->vfunc_24();
}

void func_09B9CFD8_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B9CFE8_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B9CFF8_game_task(Obj *obj) {
    obj->vfunc_28();
}

void func_09B9D008_game_task(s32 arg0, s32 arg1) {
    func_09B672F8_game_task((Unk09C18FD0_502C *)arg0, arg1);
}

}
