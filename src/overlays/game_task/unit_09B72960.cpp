/* unit_09B72960: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B72960_game_task.
 * Moves the drawing part of the object 25 units behind it, against its
 * direction at +0xA0. Names are hypotheses read from the code.
 */
#include "unk_game.h"
#include "unk_vec.h"
#include "unk_lists.h"

extern "C" {
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_09C85948(Vec *, s32, s8, s8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD3A0::func_09B72960_game_task() {
    Vec v;
    Unk089BD3A0_F0 *sub = &this->unkF0;
    Unk089BD3A0_F0_3C *t = &sub->unk3C;

    vec_copy(&this->unkA0, &v);
    vec_normalize(&v);
    v.x *= -25.0f;
    v.y *= -25.0f;
    v.z *= -25.0f;
    switch (this->unkF0.unk1) {
    case 1:
        sub->unk24++;
        if (sub->unk24 == 1 && this->unk18 == cur_id(D_089CC438)) {
            func_09C85948(&this->unk40, 3, 0, 1);
        }
        break;
    }
    t->unk6++;
    if (t->unk0 != 0) {
        t->unk0->unk20.x = this->unk40.x + v.x;
        t->unk0->unk20.y = this->unk40.y + v.y;
        t->unk0->unk20.z = this->unk40.z + v.z;
        t->unk0->unk4 &= ~4;
    }
}

}
