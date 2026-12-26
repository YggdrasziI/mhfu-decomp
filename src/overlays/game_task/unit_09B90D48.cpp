/* unit_09B90D48: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B90D48_game_task.
 * Per-frame motion of a thrown object, by step (+0x8A) and kind (+0xD): first
 * flight, turn toward the target at sub+0x20 (two forms), then ballistic flight
 * until the ground; moves the object, its draw node and plays its sound.
 * Owns seven pointers to virtual member {0, 0x28, 0} (v28), 12 bytes each,
 * 8-aligned: 0x09C08760, 0x09C08770, 0x09C08780, 0x09C08790, 0x09C087A0,
 * 0x09C087B0, 0x09C087C0. Names are hypotheses read from the code.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_sound.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

/* Angle in 1/65536 turns to radians. */
#define ANG(x) (6.2831855f * (360.0f * (f32)(u32)(x) / 65536.0f / 360.0f))
#define D2R(d) (6.2831855f * ((d) / 360.0f))

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk09D1A060 *D_09D1A060;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Unk089BD7F8 *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void len3(Vec *v, f32 *pr) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_len(Vec *v) {
    f32 r;
    len3(v, &r);
    return r;
}

static inline void vec_normalize3(Vec *v) {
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

static inline void vec_normalize4(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.q S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void rot_y(Vec *v, f32 a) {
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

static inline f32 cos_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vcos.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 abs_vfpu(f32 x) {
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

/* The compiler's assembler has no syntax for these prefixes and constant. */
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline f32 atan2_vfpu(f32 y, f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *py = &y;
    f32 *px = &x;
    asm {
        .set noreorder
        lv.s S000, 0(py)
        lv.s S001, 0(px)
        vcmp.p es, C000, C000
        bvt 4, special
        vzero.s S002
        vcmp.s ge, S001, S002
        vcst.s S010, VFPU_PI
        vcmovt.s S010, S002, 0
        vcmp.s ez, S000, S000
        bvt 0, done
        vcst.s S002, VFPU_PI_2
        vrcp.s S003, S001
        vmul.s S003, S000, S003
        vcmp.s en, S003, S003
        bvt 0, done
        vmov.s S010, S003
        vcmp.s es, S003, S003
        bvtl 0, quadrant
        vsgn.s S010, S000
        vmul.s S011, S003, S003
        vcmp.s es, S011, S011
        bvt 0, overflow
        vone.s S003
        VPFXS_ABS
        vcmp.s lt, S010, S003
        vadd.s S003, S011, S003
        bvfl 0, steep
        vrcp.s S003, S003
        vrsq.s S003, S003
        vmul.s S010, S010, S003
        b quadrant
        vasin.s S010, S010
    special:
        vcmp.p en, C000, C000
        VFIM_S010_M1
        bvt 4, done
        vrsq.s S010, S010
        vcmp.p ei, C000, C000
        bvt 5, both_inf
        nop
        vi2f.s S000, S000, 0
        VPFXT_HALF
        vadd.s S000, S000, S000
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vzero.s S003
        vcmp.s ge, S001, S003
        vcmovt.s S010, S003, 0
        b finish
        vcst.s S002, VFPU_PI
    both_inf:
        vsgn.p C000, C000
        VPFXS_TWO
        vsub.s S010, S010, S001
        b finish
        vcst.s S002, VFPU_PI_4
    overflow:
        vsgn.s S000, S000
        vcst.s S002, VFPU_PI_2
        bvt 0, finish
        vone.s S010
        vsgn.s S011, S001
        b finish
        vsub.s S010, S010, S011
    steep:
        vmul.s S003, S011, S003
        vpfxd [0:1],[0:1],[0:1],[0:1]
        vocp.s S003, S003
        vsqrt.s S003, S003
        vasin.s S003, S003
        vocp.s S010, S003
    quadrant:
        VPFXD_SAT_Y
        VPFXS_NEG_Y
        vsgn.p C000, C000
        vcmp.s ez, S001, S001
        bvt 0, finish
        nop
        VPFXS_TWO
        VPFXT_ABS
        vsub.s S010, S010, S010
    finish:
        VPFXS_ABS
        vmul.s S010, S010, S000
        vmul.s S010, S010, S002
    done:
        sv.s S010, 0(pr)
    }
    return r;
}

/* Angle of the direction from (x0, z0) to (x, z). */
static inline f32 dir_angle(f32 x0, f32 z0, f32 x, f32 z) {
    Vec n;

    n.x = x - x0;
    n.y = 0.0f;
    n.z = z - z0;
    n.w = 0.0f;
    vec_normalize3(&n);
    return atan2_vfpu(-n.z, n.x);
}

static inline f32 to_deg(f32 x) {
    return 360.0f * x / 65536.0f;
}

static inline f32 deg_to_rad(f32 d) {
    return 6.2831855f * (d / 360.0f);
}

static inline f32 ang_to_rad(u32 x) {
    return deg_to_rad(to_deg((f32)x));
}

/* One helper per use: each owns its constant and its stack copy. */
#define SET_PM(n)                           \
    static inline void set_pm##n(Unk089BD7F8 *o) {  \
        PMF pm = &Unk09C18FD0_502C::vfunc_28;                   \
        if (pm) {                           \
            o->unk78 = pm;                     \
        }                                   \
    }
SET_PM(0)
SET_PM(1)
SET_PM(2)
SET_PM(3)
SET_PM(4)
SET_PM(5)
SET_PM(6)

void Unk089BD7F8::func_09B90D48_game_task() {
    Vec d;
    Vec t;
    Vec tmp;
    Unk089BD7F8_E0 *sub = &this->unkE0;
    f32 k;
    f32 f;
    f32 y;
    f32 ratio;
    f32 drag;
    f32 dy;
    u32 a;
    u32 b;
    u32 ang;
    u16 old;

    vec_copy(&this->unk40, &this->unk50);
    if (sub->unk39 == 1) {
        this->unk8A = 2;
        this->unk1D = 0;
    } else {
        this->unk1D = 99;
    }
    switch (this->unk8A) {
    case 0:
        if (sub->unk10.z <= 0.0f) {
            sub->unk34 = vec_len(&this->unkA0);
            this->unkB0.x = 0.0f;
            this->unkB0.z = 0.0f;
            this->unk8A = 1;
            this->unkA0.x = 1.0f;
            this->unkA0.y = 0.0f;
            this->unkA0.z = 0.0f;
            rot_y(&this->unkA0, ANG(sub->unk30));
            this->unk40.x += this->unkA0.x;
            this->unk40.y += this->unkA0.y;
            this->unk40.z += this->unkA0.z;
            this->unk90[1] += 0x3000;
            if (this->unk84 != 0) {
                vec_copy(&this->unk40, &this->unk84->unk20);
                this->unk84->unk4 &= ~4;
            }
            return;
        }
        if (sub->unk4B == 0) {
            if (--sub->unk49 < 0) {
                this->unk8A = 3;
                switch (this->unkD) {
                case 0:
                default:
                    sub->unk49 = 6;
                    break;
                case 1:
                    sub->unk49 = 6;
                    break;
                case 2:
                    sub->unk49 = 0x12;
                    break;
                }
            }
        }
        switch (this->unkD) {
        case 0:
        default:
            sub->unk10.y = 0.0f;
            k = 3.3333333f;
            break;
        case 1:
            sub->unk10.y += 0.48f;
            k = 5.0f;
            break;
        case 2:
            sub->unk10.y += -0.8f;
            k = 10.0f;
            break;
        }
        sub->unk10.x = -1.0f * k * cos_vfpu(D2R(180.0f * ((50.0f - sub->unk10.z) / 50.0f)));
        sub->unk10.z += -2.0f;
        vec_copy(&sub->unk10, &this->unkA0);
        rot_y(&this->unkA0, ANG(sub->unk30));
        break;
    case 1:
        if (this->unkC2++ > 180.0f) {
            set_pm0(this);
            break;
        }
        if (sub->unk4D == 1) {
            if (this->unk18 == this->unk10->unk29A) {
                vec_set(&sub->unk20, &this->unk10->unk200);
            } else {
                sub->unk4D = 0;
            }
        }
        y = sub->unk20.y + sub->unk0 - 30.0f;
        t = sub->unk20;
        t.y = y;
        vec_sub(&this->unk40, &t, &d);
        f = vec_len(&d);
        d.y = 0.0f;
        vec_normalize4(&d);
        if (f > 80.0f) {
            if (sub->unk38-- <= 0) {
                sub->unk38 = 0;
                vec_copy(&this->unkA0, &tmp);
                this->unkA0.y = 0.0f;
                f = vec_len(&this->unkA0);
                this->unkA0.x = d.x * f;
                this->unkA0.z = d.z * f;
                this->unkA0.y = tmp.y;
            } else {
                switch (this->unkD) {
                case 0:
                default:
                    k = 2.0f;
                    break;
                case 1:
                    k = 1.5f;
                    break;
                case 2:
                    k = 1.0f;
                    break;
                }
                this->unkB0.x += 0.15f * k;
                d.x *= this->unkB0.x;
                this->unkB0.x += 0.15f * k;
                d.z *= this->unkB0.x;
                f = vec_len(&this->unkA0);
                this->unkA0.x /= f;
                this->unkA0.z /= f;
                this->unkA0.x *= sub->unk34 + this->unkB0.z;
                this->unkA0.z *= sub->unk34 + this->unkB0.z;
                this->unkB0.z += 1.5f * k;
                this->unkA0.x += d.x;
                this->unkA0.z += d.z;
            }
            dy = this->unk40.y - t.y;
            if (dy >= 0.0f) {
                if (this->unkD == 0) {
                    this->unkA0.y += -0.16f;
                } else {
                    this->unkA0.y += -0.8f;
                }
            } else {
                this->unkA0.y += 0.48f;
            }
        } else {
            set_pm1(this);
        }
        break;
    case 2:
        if (this->unkC2++ > 180.0f) {
            set_pm2(this);
            break;
        }
        if (sub->unk4D == 1) {
            if (this->unk18 == this->unk10->unk29A) {
                vec_set(&sub->unk20, &this->unk10->unk200);
            } else {
                sub->unk4D = 0;
            }
        }
        y = sub->unk20.y + sub->unk0 - 30.0f;
        t = sub->unk20;
        t.y = y;
        vec_sub(&this->unk40, &t, &d);
        f = vec_len(&d);
        d.y = 0.0f;
        vec_normalize4(&d);
        if (f > 80.0f) {
            if (sub->unk40++ >= sub->unk42) {
                sub->unk38 = 0;
                f = 0.15f + vec_len(&this->unkA0);
                this->unkA0.x = d.x * f;
                this->unkA0.z = d.z * f;
            } else {
                ratio = (f32)sub->unk40 / (f32)sub->unk42;
                this->unkA0.x = -0.06f * sub->unk3C * cos_vfpu(D2R(180.0f * ratio));
                this->unkA0.z = -30.0f;
                rot_y(&this->unkA0, ANG(sub->unk32));
            }
            dy = this->unk40.y - t.y;
            if (dy >= 0.0f) {
                this->unkA0.y = -1.0f * sub->unk44;
            } else {
                this->unkA0.y = sub->unk44;
            }
        } else {
            set_pm3(this);
        }
        break;
    case 3:
        if (this->unkC2++ > 180.0f) {
            set_pm4(this);
            return;
        }
        switch (this->unkD) {
        case 0:
        default:
            a = 0x250;
            b = 0x200;
            drag = 1.04f;
            break;
        case 1:
            a = 0x5FF;
            if (this->unk40.y <= 10.0f + func_09C3FB70(D_09D1A060, &this->unk40, 0)) {
                drag = 0.98f;
            } else {
                drag = 1.02f;
            }
            b = 0;
            break;
        case 2:
            a = 0x150;
            b = a;
            drag = 1.025f;
            break;
        }
        if (--sub->unk49 >= 0) {
            ang = (u16)(s32)(0.5f + 65536.0f * dir_angle(0.0f, 0.0f, sub->unk10.x, sub->unk10.z) / 6.2831855f);
            rot_y(&sub->unk10, ang_to_rad(ang));
            if (this->unkD == 1) {
                rot_x(&sub->unk10, -ang_to_rad(a));
                this->unk90[2] += 0x200;
            } else {
                rot_x(&sub->unk10, ang_to_rad(a));
            }
            {
                f32 full = 360.0f;
                f32 units = 65536.0f;
                f32 turn = 6.2831855f;

                rot_y(&sub->unk10, ang_to_rad(b));
                rot_y(&sub->unk10, -1.0f * (turn * (full * (f32)ang / units / full)));
            }
        } else {
            sub->unk49 = 0;
        }
        if (this->unk40.y <= 10.0f + func_09C3FB70(D_09D1A060, &this->unk40, 0)) {
            if (this->unkD == 1) {
                sub->unk10.y = 0.0f;
                sub->unk4C = 1;
            } else {
                set_pm5(this);
                return;
            }
        }
        sub->unk10.x *= drag;
        sub->unk10.y *= drag;
        sub->unk10.z *= drag;
        vec_copy(&sub->unk10, &this->unkA0);
        rot_y(&this->unkA0, ANG(sub->unk30));
        break;
    }
    if (this->unk8A == 3 && this->unkD == 1 && sub->unk4C == 1) {
        if (--sub->unk4A <= 0) {
            sub->unk4A = 0;
            set_pm6(this);
            return;
        }
    }
    this->unk40.x += this->unkA0.x;
    if (abs_vfpu(dy) < abs_vfpu(this->unkA0.y) && this->unk8A != 0 && this->unk8A != 3) {
        this->unk40.y = t.y;
    } else {
        this->unk40.y += this->unkA0.y;
    }
    this->unk40.z += this->unkA0.z;
    old = this->unk90[1];
    if (this->unkD == 1 && sub->unk4C == 1) {
        if (sub->unk4A > 0) {
            this->unk90[1] += (u16)(s32)(0.5f + 65536.0f * (1.1780972f * (f32)(sub->unk4A / 15)) / 6.2831855f);
        }
    } else {
        this->unk90[1] += 0x3000;
    }
    if ((u16)this->unk90[1] < old) {
        sub->unk48 = 1;
    }
    if (this->unk84 != 0) {
        vec_copy(&this->unk40, &this->unk84->unk20);
        this->unk84->unk4 &= ~4;
    }
    if (sub->unk48 == 1) {
        func_08883B54(D_08A62D8C, 1, 0x88, 0, func_09B67BE8_game_task(this), 0, &this->unk40, 1, 0, 0, 0);
        sub->unk48 = 0;
    }
}

}
