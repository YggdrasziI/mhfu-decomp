/* unit_09CC04B0: 0x09CC04B0-0x09CC0B50, module game_sub (ULES01213)
 *
 * The class Unk089BE350, but for its initialisation and its destructor, which are just
 * before.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_effects.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_camera.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct Seg {
    Vec p0;
    Vec p1;
    f32 radius;
} Seg;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, Vec *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern f32 func_09C35790_game_sub(Vec *, Vec *, Vec *, Vec *);
extern s32 func_09C368D0_game_sub(Vec *, Seg *, Vec *, Vec *);

}

static inline void set_pm(Unk089BE350 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub_r(Vec *dst, Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy_r(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dot(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vdot.t S100, C000, C010
        sv.s S100, 0(pr)
    }
    return r;
}

static inline f32 vfabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_normalize(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

/* func_09CC04B0_game_sub */
void Unk089BE350::vfunc_0C() {
}

/* func_09CC04B8_game_sub */
void Unk089BE350::vfunc_10() {
}

/* func_09CC04C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Starts a sound (or a plain effect when the
 * global flag test fails), sets h6C from h68 (plus a random offset in
 * -16..15 when bit 0 of w28 is set), copies h6A to h6E, then stores &C::v4
 * at 0x1C if __ptmf_test passes.
 * Owns the pointer-to-member constant D_09CF8838_game_sub {0, 0x18, 0}
 * (12 bytes, split by splat as D_09CF8838_game_sub + D_09CF8840_game_sub).
 * Matching notes: the w58 test is a switch (beql to case 0x10, b to the
 * default); w54 is u32, which loads it before the global first argument.
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE350::vfunc_14() {
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        func_08885494(D_08A62D8C, this->unk54, this->unk60, this->unk64, 0);
    } else {
        if (this->unk28 & 1) {
            this->unk6C = this->unk68 + (s16)((func_088900C4(D_08A631A0, 0) & 0x1F) - 0x10);
        } else {
            this->unk6C = this->unk68;
        }
        this->unk6E = this->unk6A;
        switch (this->unk58) {
        case 0x10:
            func_088C6BCC(D_09A4F060, this->unk54, this->unk58, 0, this->unk60, this->unk64, &this->unk40, this->unk5C);
            break;
        default:
            func_08883B54(D_08A62D8C, this->unk54, this->unk58, 0, this->unk60, this->unk64, &this->unk40, this->unk5C, 0, 0, 0);
            break;
        }
    }
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CC0648_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of a sound emitter on a path of three points: counts
 * down its life and its repeat delay, moves its position to the point of
 * the path closest to the camera, then starts the sound. Structure and
 * member names are hypotheses read from the code.
 * Matching notes: w54 is u32 (an s32 member swaps the a0/a1 loads of every
 * sound call); vec_sub_r and vec_copy_r take their pointers in another
 * order so that the address registers come out as in the original; the
 * switch lists 0x48 before 0x10 (cases compared in reverse order) and
 * passes w58 itself as the third argument.
 */
void Unk089BE350::vfunc_18() {
    Vec pos;
    Vec c1;
    Vec c2;
    Vec d;
    Vec v;
    Seg seg;
    Vec out;
    f32 d1;
    f32 d2;
    s32 far;

    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        if (func_088855C4(D_08A62D8C, this->unk54, this->unk60, this->unk64) != 0) {
            func_08885494(D_08A62D8C, this->unk54, this->unk60, this->unk64, 0);
        }
    }
    if (this->unk6A != 0) {
        if (--this->unk6E == 0) {
            this->unk4 &= ~1;
            return;
        }
    }
    if (this->unk6C-- != 0) {
        if (this->unk58 == 0x48) {
            func_08884748(D_08A62D8C, this->unk54, 0, this->unk60, this->unk64, &this->unk40, this->unk5C, 0, 0);
        }
        return;
    }
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0 && func_0884FA5C(D_089CC438, 0) == 1) {
        return;
    }
    if (this->unk28 & 2) {
        pos.x = D_089CBBE4->unkC80[12];
        pos.y = D_089CBBE4->unkC80[13];
        pos.z = D_089CBBE4->unkC80[14];
        d1 = func_09C35790_game_sub(&c1, &this->unk50[0], &this->unk50[1], &pos);
        d2 = func_09C35790_game_sub(&c2, &this->unk50[1], &this->unk50[2], &pos);
        vec_sub_r(&d, &c2, &c1);
        if (vfabs(d.x) < 0.001f && vfabs(d.y) < 0.001f && vfabs(d.z) < 0.001f) {
            vec_sub(&d, &this->unk50[0], &this->unk50[2]);
            vec_sub(&v, &pos, &this->unk50[1]);
            if (vec_dot(&d, &v) >= 0.0f) {
                far = 0;
            } else {
                far = 1;
            }
        } else if (d1 <= d2) {
            far = 0;
        } else {
            far = 1;
        }
        seg.radius = 0.0f;
        if (far == 0) {
            vec_copy(&seg.p0, &this->unk50[0]);
            vec_copy(&seg.p1, &this->unk50[1]);
        } else {
            vec_copy(&seg.p0, &this->unk50[1]);
            vec_copy(&seg.p1, &this->unk50[2]);
        }
        vec_normalize(&d, &d);
        if ((u8)func_09C368D0_game_sub(&out, &seg, &pos, &d) == 1) {
            vec_copy_r(&out, &this->unk40);
        } else if (far == 0) {
            vec_copy(&this->unk40, &this->unk50[0]);
        } else {
            vec_copy(&this->unk40, &this->unk50[2]);
        }
    }
    switch (this->unk58) {
    case 0x48:
        func_08883B54(D_08A62D8C, this->unk54, this->unk58, 0, this->unk60, this->unk64, &this->unk40, this->unk5C, 0, 0, 0);
        break;
    case 0x10:
        func_088C6BCC(D_09A4F060, this->unk54, this->unk58, 0, this->unk60, this->unk64, &this->unk40, this->unk5C);
        break;
    default:
        func_08884748(D_08A62D8C, this->unk54, 0, this->unk60, this->unk64, &this->unk40, this->unk5C, 0, 0);
        break;
    }
    if (this->unk28 & 1) {
        this->unk6C = this->unk68 + (s16)((func_088900C4(D_08A631A0, 0) & 0x1F) - 0x10);
    } else {
        this->unk6C = this->unk68;
    }
}
