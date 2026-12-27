/* unit_09AA6000: 0x09AA6000-0x09AA6120, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA6000_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/* func_09AA6000_game_task (game_task.ovl, ULES01213): C++ for the virtual
 * call at vtable +0x6C. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

static inline void len3(char *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

s32 func_09AA6000_game_task(Unk088CE05C *o) {
    Unk088CE05C *self = o;
    s32 i;
    Unk09AC46B0 *e;
    f32 d;
    f32 thr;
    f32 dd;

    for (i = 0; i < 20; i++) {
        e = get_entry(D_09C121B0_game_task, i);
        if (e == 0) {
            continue;
        }
        if (self->unk3F0 == e->unk1E4 && e->unk1E8 == 0x37) {
            return 0;
        }
    }
    len3((char *)&self->unk3E0, &d);
    dd = d;
    if (self->unk298 == 0 && self->unk299 == 0x16) {
        thr = 4.0f;
    } else {
        thr = 7.0f;
    }
    if (dd >= thr) {
        if (self->unk298 == 0 && self->unk299 == 0x16) {
            return 1;
        }
        o->vfunc_6C(0, 0x16, 0);
        return 1;
    }
    return 0;
}

}
