/* unit_09B855A0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B855A0_game_task.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_lists.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void link(Unk09C18FD0 *m, Unk089BD548 *o) {
    if (m->unk502C == 0) {
        m->unk502C = o;
    } else {
        o->unk4 = (Unk089BD548 *)m->unk502C;
        o->unk8 = 0;
        m->unk502C->unk8 = o;
        m->unk502C = o;
    }
    m->unk5030 = o;
    m->unk5034++;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void Unk089BD548::func_09B855A0_game_task(UnkObj_A *owner, s32 kind) {
    Vec v;

    this->unkC = 0xC;
    this->unkD = kind;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 80.0f;
    v.w = 0.0f;
    vec_rot_y(&v, ANG(owner->unk1F4));
    this->unk40.x = owner->unk200.x + v.x;
    this->unk40.y = owner->unk200.y + v.y;
    this->unk40.z = owner->unk200.z + v.z;
    this->unk10 = owner;
    this->unk15 = owner->unk1E6;
    this->unk18 = owner->unk29A;
    this->unk75 = 1;
    this->vfunc_44(owner);
    link(D_09C18FD0_game_task, this);
}

}
