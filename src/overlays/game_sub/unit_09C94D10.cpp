/* func_09C94D10_game_sub (game_sub.ovl, ULES01213)
 *
 * Runs the state handler selected by the byte at +0x29, then, for states
 * below 3, pulls the position at +0x10 back within the radius at +0x30 of
 * the anchor record at +0x60 (horizontal distance, y ignored), and copies
 * the position to the object pointed to by +0x44.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_lists.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef float f32;

typedef struct Link {
    char pad0[0x10];
    Vec pos;
} Link;

extern "C" {

extern void func_09C95388_game_sub(Unk09D19760_19030_0 *);
extern void func_09C956F8_game_sub(Unk09D19760_19030_0 *);
extern void func_09C95D18_game_sub(Unk09D19760_19030_0 *);
extern void func_09C96A48_game_sub(Unk09D19760_19030_0 *);
extern void func_09C96E30_game_sub(Unk09D19760_19030_0 *);

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    Vec *pa = a;
    Vec *pb = b;
    asm {
        lv.q C000, 0(pa)
        lv.q C010, 0(pb)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    f32 *pr = &r;
    Vec *pv = v;
    asm {
        lv.q C000, 0(pv)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089BDF08::func_09C94D10_game_sub() {
    Unk089BDF08_60 *an = &this->unk60;
    Vec d;
    f32 len;

    switch (this->unk29) {
    case 0:
        func_09C95388_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 1:
        func_09C956F8_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 2:
        func_09C95D18_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 3:
        func_09C96A48_game_sub((Unk09D19760_19030_0 *)this);
        break;
    case 4:
        func_09C96E30_game_sub((Unk09D19760_19030_0 *)this);
        break;
    }
    if (this->unk29 < 3) {
        vec_sub(&d, (Vec *)(f32 *)(f32 *)this->unk10, &an->unk10);
        d.y = 0.0f;
        len = vec_len(&d);
        if (len > an->unk30) {
            vec_normalize(&d);
            this->unk10[0] = an->unk10.x + d.x * an->unk30;
            this->unk10[1] = an->unk10.y + d.y * an->unk30;
            this->unk10[2] = an->unk10.z + d.z * an->unk30;
        }
    }
    vec_copy((Vec *)(f32 *)(f32 *)this->unk10, &((Link *)(this->unk44))->pos);
}

}
