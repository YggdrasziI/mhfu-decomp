/* unit_09C93ED0: 0x09C93ED0-0x09C94188, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93ED0_game_sub.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#pragma exceptions off

/* unit_09C93ED0: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C93ED0_game_sub.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef float f32;

extern "C" {

extern void func_09C93EA8_game_sub(Unk09D19760_19030_0 *obj, Vec *out, f32 a, f32 b, f32 g, f32 t);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline void vec_add(Vec *a, Vec *dst, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline f32 vec_length(Vec *v) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

void Unk089BDEE0::func_09C93ED0_game_sub() {
    Vec v;
    Vec b;
    Vec a;
    UnkObj_A *owner;

    owner = this->unkC;
    vec_set(&v, 20.0f, 150.0f, 100.0f, 0.0f);
    vec_rot_y(&v, 6.2831855f * ((360.0f * (f32)owner->unk1F4 / 65536.0f) / 360.0f));
    vec_add(&owner->unk200, &this->unk80, &v);
    this->unk29 = 4;
    switch (this->unk60) {
    case 0:
        this->unk94 = -2.0f;
        b.x = this->unk10.x;
        b.y = 0.0f;
        a.y = 0.0f;
        b.z = this->unk10.z;
        a.x = this->unk80.x;
        a.z = this->unk80.z;
        vec_sub(&b, &a, &b);
        {
            f32 len = vec_length(&b);
            vec_normalize(&b, &b);
            vec_scale(&this->unk70, &b, len / 35.0f);
        }
        func_09C93EA8_game_sub(this, &this->unk70, this->unk10.y, this->unk80.y, this->unk94, 35.0f);
        break;
    case 1:
        this->unk94 = -1.0f;
        b.x = this->unk10.x;
        b.y = 0.0f;
        a.y = 0.0f;
        b.z = this->unk10.z;
        a.x = this->unk80.x;
        a.z = this->unk80.z;
        vec_sub(&b, &a, &b);
        {
            f32 len = vec_length(&b);
            vec_normalize(&b, &b);
            vec_scale(&this->unk70, &b, len / 27.0f);
        }
        func_09C93EA8_game_sub(this, &this->unk70, this->unk10.y, this->unk80.y, this->unk94, 27.0f);
        break;
    default:
        this->unk94 = 0.0f;
        this->unk70.x = 0.0f;
        this->unk70.y = 0.0f;
        this->unk70.z = 0.0f;
        break;
    }
    this->unk62 = 0;
}

}
