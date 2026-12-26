/* unit_09C930C0: 0x09C930C0-0x09C93E74, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C930C0_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_game.h"

/* func_09C930C0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Per-frame state machine of an effect object bound
 * to an owner (state byte +0x29, jump table jtbl_09CFAB40_game_sub, 6
 * entries). Each exit stores &C::v7 at +0x4C when __ptmf_test passes.
 * Owns eight pointer-to-member constants {0, 0x24, 0} = &C::v7 (.data, 12
 * bytes each, 16-byte stride, in use order: 0x09CF24B0, 0x09CF24C0,
 * 0x09CF24D0, 0x09CF24E0, 0x09CF24F0, 0x09CF2500, 0x09CF2510, 0x09CF2520)
 * and the jump table jtbl_09CFAB40_game_sub (0x18 bytes). C is a placeholder
 * class.
 * Matching notes: optimized for speed; one inline finish helper per PMF use;
 * func_09C94650_game_sub declared with its two floats before the integer
 * mode (sets the jal slot); the distance is returned by an inline helper (its
 * stack slot); the s8 count is read into an s32 local before the float sum.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Child {
    char pad0[0x10];
    Vec pos;            /* 0x10 */
} Child;

typedef struct Owner {
    char pad0[0x80];
    char x80[0x180];    /* 0x80 */
    f32 f200;           /* 0x200 */
    f32 f204;
    f32 f208;           /* 0x208 */
    char pad20C[0x324 - 0x20C];
    s16 h324;           /* 0x324 */
    char pad326[0x5F0 - 0x326];
    s8 b5F0;            /* 0x5F0 */
    char pad5F1[0x692 - 0x5F1];
    u16 h692;           /* 0x692 */
} Owner;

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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add2(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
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

static inline f32 vec_dist(Vec *b, Vec *a) {
    f32 r;
    f32 *out = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(out)
    }
    return r;
}

static inline void fin1(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin2(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin3(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin4(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin5(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin6(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin7(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }
static inline void fin8(Unk089BDEE0 *o) { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { o->unk4C = pm; } }

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;

extern s32 func_08865C88(Owner *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865F24(Owner *, Vec *, s16);
extern u8 func_08865BAC(Owner *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C93E78_game_sub(Unk089BDEE0 *);
extern void func_09C93ED0_game_sub(Unk089BDEE0 *);
extern void func_09C94188_game_sub(Unk089BDEE0 *);
extern void func_09C94650_game_sub(Unk089BDEE0 *, Vec *, f32, f32, u8);
extern void func_09C945A8_game_sub(Unk089BDEE0 *, Vec *, s16);

void Unk089BDEE0::func_09C930C0_game_sub() {
    Owner *ow;
    s16 id;
    s16 n;
    f32 k;
    f32 t;
    Vec d;

    ow = ((Owner *)this->unkC);
    id = ow->h324;
    if (((D_089CC438->unk6AF14 & 1) != 0) == 1) {
        id -= 1000;
    }
    this->unk38++;
    switch (this->unk29) {
    case 0:
        func_09C93E78_game_sub(this);
        t = this->unk90 - 5.0f;
        if (this->unk10[1] < t) {
            this->unk10[1] = t;
            vec_copy((Vec *)this->unk10, &this->unk80);
            func_09C94650_game_sub(this, &this->unk80, this->unk90, 1.0f, 0);
            this->unk70.x = 0.0f;
            this->unk70.y = 0.0f;
            this->unk70.z = 0.0f;
            this->unk94 = 0.0f;
            this->unk29++;
            this->unk62 = 0;
        }
        break;
    case 1:
        if (func_08865C88(ow, 0x80000) == 0) {
            fin1(this);
            return;
        }
        if (id == 0x326) {
            this->unk29++;
        }
        break;
    case 2:
        if (func_08865C88(ow, 0x80000) == 0) {
            fin2(this);
            return;
        }
        if (ow->b5F0 > this->unk62) {
            func_09C94650_game_sub(this, (Vec *)this->unk10, this->unk90, 1.0f, 0);
            func_09C945A8_game_sub(this, (Vec *)this->unk10, 0);
            { s32 b = ow->b5F0; f32 y = this->unk70.y; this->unk70.y = y - (20.0f + b); }
            this->unk40 |= 0x80;
        }
        if ((this->unk62 = ow->b5F0) <= 0) {
            this->unk40 &= 0x7F;
        }
        if (this->unk10[1] > this->unk80.y) {
            this->unk10[1] = this->unk80.y;
        }
        if (this->unk10[1] < this->unk80.y) {
            this->unk94 = 1.0f;
        } else {
            this->unk70.y *= 0.2f;
            this->unk94 = 2.0f;
        }
        if (this->unk40 & 0x80) {
            if (this->unk70.y > 0.0f) {
                this->unk70.y = 0.0f;
            }
        }
        switch (id) {
        case 0x327:
            this->unk40 &= 0x7F;
            this->unk29++;
            this->unk70.x = this->unk10[0] - ow->f200;
            this->unk70.z = this->unk10[2] - ow->f208;
            vec_normalize(&this->unk70);
            switch (ow->h692) {
            case 0xE9:
            case 0xEA:
            case 0xE7:
            case 0xF0:
            case 0x4BC:
                vec_scale(&this->unk70, &this->unk70, 1.0f);
                this->unk9C = 0;
                break;
            default:
                vec_scale(&this->unk70, &this->unk70, 3.0f);
                this->unk9C = 1;
                break;
            }
            rot_yp(&this->unk70, 6.2831855f * (360.0f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20) / 65536.0f / 360.0f));
            break;
        case 0x328:
            this->unk40 &= 0x7F;
            this->unk60 = 0;
            func_09C93ED0_game_sub(this);
            break;
        case 0x329:
            if (func_08864408((UnkObj_A_80 *)ow->x80, 0, 26.0f)) {
                this->unk40 &= 0x7F;
                this->unk60 = 1;
                func_09C93ED0_game_sub(this);
            }
            break;
        case 0x32A:
            this->unk40 &= 0x7F;
            this->unk60 = 2;
            func_09C93ED0_game_sub(this);
            break;
        }
        func_09C93E78_game_sub(this);
        break;
    case 3:
        vec_copy(&this->unk70, &d);
        if (this->unk9C == 0) {
            vec_scale(&d, &d, 0.2f);
            rot_yp(&d, 6.2831855f * (360.0f * (f32)((func_088900C4(D_08A631A0, 1) & 0x7FFF) - 0x4000) / 65536.0f / 360.0f));
            k = 1.5f;
        } else {
            vec_scale(&d, &d, 0.5f);
            rot_yp(&d, 6.2831855f * (360.0f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FFF) - 0x2000) / 65536.0f / 360.0f));
            k = 3.0f;
        }
        vec_add2(&d, &this->unk70);
        if (this->unk10[1] > this->unk80.y) {
            this->unk10[1] = this->unk80.y;
        }
        if ((this->unk38 & 7) == 0) {
            func_09C94650_game_sub(this, (Vec *)this->unk10, this->unk90, k, 1);
            func_09C945A8_game_sub(this, (Vec *)this->unk10, 0);
        }
        if (this->unk10[1] < this->unk80.y) {
            this->unk94 = 1.0f;
        } else {
            this->unk70.y *= 0.2f;
            this->unk94 = 2.0f;
        }
        switch (id) {
        case 0x327:
            break;
        case 0x328:
            if (func_08864348((UnkObj_A_80 *)ow->x80, 0, 16.0f)) {
                this->unk60 = 0;
                func_09C93ED0_game_sub(this);
                func_09C94650_game_sub(this, (Vec *)this->unk10, this->unk90, k, 2);
                func_09C945A8_game_sub(this, (Vec *)this->unk10, 1);
            }
            break;
        default:
            fin3(this);
            return;
        }
        func_09C93E78_game_sub(this);
        break;
    case 4:
        if ((this->unk60 == 0 && id == 0x328) || (this->unk60 == 1 && id == 0x329) || (this->unk60 == 2 && id == 0x32A)) {
            this->unk62++;
            switch (this->unk60) {
            case 0:
                n = 0x23;
                k = 0.3f;
                break;
            case 1:
                n = 0x1B;
                k = 0.5f;
                break;
            default:
                n = 0x28;
                k = 0.5f;
                break;
            }
            if (this->unk24 != 1) {
                if (this->unk98 > k) {
                    t = this->unk98 - (1.0f - k) / (f32)n;
                    this->unk98 = t;
                    if (t < k) {
                        this->unk98 = k;
                    }
                }
            } else {
                k = 0.3f;
            }
            switch (this->unk60) {
            case 0:
            case 1:
                if (this->unk62 >= n) {
                    func_08865F24(ow, (Vec *)this->unk10, 0xE);
                    this->unk10[1] -= 10.0f;
                    this->unk29++;
                    this->unk62 = 0;
                    this->unk70.x = 0.0f;
                    this->unk70.y = 0.0f;
                    this->unk70.z = 0.0f;
                    this->unk94 = 0.0f;
                    this->unk98 = k;
                }
                break;
            default:
                if (this->unk62 < n) {
                    d.x = this->unk80.x - this->unk10[0];
                    d.y = this->unk80.y - this->unk10[1];
                    d.z = this->unk80.z - this->unk10[2];
                    this->unk70.x = 0.09f * d.x;
                    this->unk70.y = 0.09f * d.y;
                    this->unk70.z = 0.09f * d.z;
                } else {
                    fin4(this);
                    return;
                }
                break;
            }
        } else {
            fin5(this);
            return;
        }
        func_09C93E78_game_sub(this);
        break;
    case 5:
        if ((this->unk60 == 0 && id == 0x328) || (this->unk60 == 1 && id == 0x329)) {
            n = this->unk60 == 0 ? 50 : 20;
            if (++this->unk62 < n) {
                func_08865F24(ow, (Vec *)this->unk10, 0xE);
                this->unk10[1] -= 10.0f;
            } else {
                fin6(this);
                return;
            }
        } else {
            fin7(this);
            return;
        }
        break;
    }
    func_09C94188_game_sub(this);
    if (this->unk29 == 3) {
        f32 dist;
        dist = vec_dist(&this->unk80, (Vec *)this->unk10);
        if (dist > 100.0f) {
            vec_sub(&d, (Vec *)this->unk10, &this->unk80);
            vec_scale(&d, &d, 100.0f / dist);
            vec_add((Vec *)this->unk10, &this->unk80, &d);
        }
    }
    vec_copy((Vec *)this->unk10, &((Child *)this->unk44)->pos);
    if ((u8)func_08865BAC(ow) == 0) {
        fin8(this);
    }
}

}
