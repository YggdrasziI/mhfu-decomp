/* unit_09AA6000: 0x09AA6000-0x09AA6120, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA6000_game_task.
 */
#include "unk_monsters.h"

/* func_09AA6000_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x6C. */
#pragma optimize_for_size off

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
    virtual void vfunc_6C(s32, s32, s32);
};

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void len3(char *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

s32 func_09AA6000_game_task(Obj *o) {
    char *self = (char *)o;
    s32 i;
    char *e;
    f32 d;
    f32 thr;
    f32 dd;

    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (*(u8 *)(self + 0x3F0) == *(u8 *)(e + 0x1E4) && *(u8 *)(e + 0x1E8) == 0x37) {
            return 0;
        }
    }
    len3(self + 0x3E0, &d);
    dd = d;
    if (*(u8 *)(self + 0x298) == 0 && *(u8 *)(self + 0x299) == 0x16) {
        thr = 4.0f;
    } else {
        thr = 7.0f;
    }
    if (dd >= thr) {
        if (*(u8 *)(self + 0x298) == 0 && *(u8 *)(self + 0x299) == 0x16) {
            return 1;
        }
        o->vfunc_6C(0, 0x16, 0);
        return 1;
    }
    return 0;
}

}
