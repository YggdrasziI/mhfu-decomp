/* unit_09CCB680: 0x09CCB680-0x09CCB918, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCB680_game_sub.
 */
#include "unk_camera.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CCB680_game_sub (game_sub.ovl, ULES01213), 0x09CCB680-0x09CCB918.
 *
 * VFPU code in asm blocks. Sets out (0x50) to row 3 + -40 * row 2 of the
 * matrix at D_089CBBE4 + 0xC80, steps the halfword counter at 0x38 modulo
 * q->n, then (when q->lo != q->hi) moves the float at 0x3C towards a limit
 * derived from the horizontal distance and angle between q->pos and row 3.
 *
 * Matching notes: the squared distance is a local (float register order);
 * the final copy helper takes the source first; locals declared t, a, d.
 */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;

extern f32 func_08897C50(f32);
extern f32 func_08897BF4(f32);

static inline void vec_copy(Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy_to(Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *dst, Vec *a, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(a)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline f32 vsqrt(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

}

/* func_09CCB680_game_sub */
void Unk089BE5B0::vfunc_18() {
    Vec t;
    Vec a;
    Vec d;
    f32 c;
    f32 len;
    f32 b;
    f32 lim;
    f32 sq;
    Vec *m;
    Unk089BE5B0_34 *q;

    m = (Vec *)D_089CBBE4->unkC80;
    vec_copy(&a, m + 2);
    vec_scale(&t, &a, -40.0f);
    vec_add(&t, &t, m + 3);
    vec_sub(&d, &this->unk34->unk10, m + 3);
    this->unk38 = (this->unk38 + 1) % this->unk34->unk2;
    q = this->unk34;
    if (q->unk4 != q->unk8) {
        c = 0.0f;
        b = c;
        sq = d.x * d.x + d.z * d.z;
        if (sq <= this->unk40) {
            this->unk3A = 0;
        } else {
            len = vsqrt(sq);
            c = func_08897C50(q->unkC / len);
            b = (-a.x * d.x + -a.z * d.z) / (len * vsqrt(a.x * a.x + a.z * a.z));
            if (b <= -1.0f) {
                b = -1.0f;
            } else if (b >= 1.0f) {
                b = 1.0f;
            }
            b = func_08897BF4(b);
            this->unk3A = 1;
        }
        if (this->unk3A == 0) {
            this->unk3C += 0.02f;
            if (this->unk3C > this->unk34->unk8) {
                this->unk3C = this->unk34->unk8;
            }
        } else {
            q = this->unk34;
            lim = (q->unk8 + q->unk4) - q->unk8 * (b - c) / 3.1415927f;
            if (lim > q->unk8) {
                lim = q->unk8;
            }
            if (this->unk3C > lim) {
                this->unk3C -= 0.02f;
                if (this->unk3C < lim) {
                    this->unk3C = lim;
                }
            } else {
                this->unk3C = lim;
            }
        }
    }
    vec_copy_to(&t, &this->unk50);
}
