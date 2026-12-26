/* unit_09CCADA8: 0x09CCADA8-0x09CCB958, module game_sub (ULES01213)
 *
 * The class Unk089BE5B0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCB918_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern void func_0884C7C0(Unk089CBFFC *, u8);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088144B4(Unk089CBBE4 *arg0, Mtx *arg1, float, float, float, float);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern f32 func_08897C50(f32);
extern f32 func_08897BF4(f32);

}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline void vec3_load(f32 *src, f32 *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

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

/* func_09CCADA8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with GE commands: a header GE word, func_0884C7C0, a model
 * matrix made of the 3x3 part of the camera matrix at D_089CBBE4 + 0xC80
 * and the object position as translation (func_08862354), a projection
 * built by func_088144B4, a GE float24 ratio of two 16-bit values, colours
 * and alpha, the draw call, then the projection is restored from
 * D_089CBBE4 + 0xC00 and closing GE words are written. Field names are
 * hypotheses read from the code.
 */
void Unk089BE5B0::vfunc_0C() {
    Mtx m;
    Mtx proj;
    f32 fb;
    f32 *cm;
    Unk089CBBE4 *cam;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    func_0884C7C0(D_089CBFFC, 1);
    mtx_trans(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    cm = (f32 *)D_089CBBE4->unkC80;
    vec3_load(cm, &m.m[0]);
    vec3_load(cm + 4, &m.m[4]);
    vec3_load(cm + 8, &m.m[8]);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
    D_089CC000++;
    fb = (f32)(u32)this->unk38 / (f32)(u32)((u16 *)this->unk34)[1];
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
    D_089CC000++;
    func_08862800(this->unk2C, *(u16 *)this->unk34, 0xFF, 0xFF, 0xFF);
    func_088629DC(this->unk2C, *(u16 *)this->unk34, 0xFF, 0xFF, 0xFF);
    func_08862BB8(this->unk2C, *(u16 *)this->unk34, (255.0f * this->unk3C));
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    *D_089CC000 = 0x20000000;
    D_089CC000++;
}

/* func_09CCB568_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF90D8, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 8, obj,
 * obj + 0x50, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE5B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)(char *)this, (char *)this + 0x50, 0);
    }
}

/* func_09CCB5F0_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears +0x38 (u16) and +0x3A (u8), copies the float at +0x4 of the
 * object pointed to by +0x34 into +0x3C, stores the square of its float
 * at +0xC into +0x40, then stores a constant pointer to a VIRTUAL member
 * at +0x1C when __ptmf_test accepts it. The compiler emits {0, 0x18, 0}
 * (this delta, vtable slot offset, vptr offset) in the unit's .data, 12
 * bytes at 0x09CF90E8 (D_09CF90E8_game_sub and D_09CF90F0_game_sub in the
 * split), with no relocation. Offset 0x18 is the fifth virtual function
 * (8-byte vtable header). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE5B0::vfunc_14() {
    PMF pm;
    f32 f;
    *(u16 *)((char *)this + 0x38) = 0;
    *(u8 *)((char *)this + 0x3A) = 0;
    *(f32 *)((char *)this + 0x3C) = *(f32 *)(*(char **)((char *)this + 0x34) + 0x4);
    f = *(f32 *)(*(char **)((char *)this + 0x34) + 0xC);
    *(f32 *)((char *)this + 0x40) = f * f;
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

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
