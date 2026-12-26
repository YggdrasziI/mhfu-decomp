/* unit_09CC5928: 0x09CC5928-0x09CC61F8, module game_sub (ULES01213)
 *
 * The class Unk089BE470, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC61B8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(f32 *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

#define ANG(x) (6.2831855f * (360.0f * (x) / 65536.0f / 360.0f))

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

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

static inline void set_pm(Unk089BE470 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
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

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void mrot_x(Mtx *dst, f32 ang) {
    Mtx t;
    mtx_identity(&t);
    rot_x(&t, ang);
    mtx_mul3(dst, &t, dst);
}

static inline void mrot_y(Mtx *dst, f32 ang) {
    Mtx t;
    mtx_identity(&t);
    rot_y(&t, ang);
    mtx_mul3(dst, &t, dst);
}

static inline void mrot_z(Mtx *dst, f32 ang) {
    Mtx t;
    mtx_identity(&t);
    rot_z(&t, ang);
    mtx_mul3(dst, &t, dst);
}

/* func_09CC5928_game_sub (game_sub.ovl, ULES01213)
 *
 * Sends a GE float24 value (command 0x4A) from the halfword at +0x3A
 * scaled by 0.25, copies the position at +0x70 to +0xB0, loads the
 * matrix at +0x80 and draws the model, then resets command 0x4A.
 * Field names are hypotheses read from the code.
 */
void Unk089BE470::vfunc_0C() {
    f32 fa;
    f32 ax;
    f32 ay;
    f32 az;

    fa = 0.25f * (f32)(u32)this->unk3A;
    *D_089CC000 = ((u32)*(s32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    az = this->unk70.z;
    ay = this->unk70.y;
    ax = this->unk70.x;
    this->unk80.m[12] = ax;
    this->unk80.m[13] = ay;
    this->unk80.m[14] = az;
    func_08862354(this->unk80.m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
}

/* func_09CC5A18_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8EB0, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x70, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE470::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x70, 0);
    }
}

/* func_09CC5AA0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Draws +0x3A = rand & 3 and, for each of the
 * three axes, +0x70.. = range->unk10 + ((s32)range->unk20 & rand)
 * (func_088900C4 on D_08A631A0); clears +0x38 and the vector at +0x50,
 * sets the vector at +0x60 to {0, rand, rand, rand} (unsigned to float),
 * clears +0x3C/+0x40, calls virtual slot 4, then stores the pointer to
 * member &C::v4 at +0x1C if __ptmf_test passes. Owns
 * D_09CF8EC0_game_sub (12 bytes with D_09CF8EC8_game_sub, the PMF
 * constant).
 * Structure and member names are hypotheses read from the code.
 */
void Unk089BE470::vfunc_14() {
    Unk089BE470_34 *r;

    this->unk3A = func_088900C4(D_08A631A0, 1) & 3;
    r = this->unk34;
    this->unk70.x = r->unk10.x + (f32)((s32)r->unk20.x & func_088900C4(D_08A631A0, 1));
    r = this->unk34;
    this->unk70.y = r->unk10.y + (f32)((s32)r->unk20.y & func_088900C4(D_08A631A0, 1));
    r = this->unk34;
    this->unk70.z = r->unk10.z + (f32)((s32)r->unk20.z & func_088900C4(D_08A631A0, 1));
    this->unk38 = 0;
    vec_zero(&this->unk50);
    vec_set(&this->unk60, (f32)func_088900C4(D_08A631A0, 1),
            (f32)func_088900C4(D_08A631A0, 1),
            (f32)func_088900C4(D_08A631A0, 1), 0.0f);
    this->unk3C = 0;
    this->unk40 = 0;
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CC5CF0_game_sub (game_sub.ovl, ULES01213)
 *
 * Damps two drift speeds (+0x3C, +0x40), adds random jitter from
 * func_088900C4, accumulates three angles (+0x60..+0x68), rebuilds the
 * 1.5-scaled matrix at +0x80 rotated by them, steps the velocity at +0x50
 * along the matrix column times the step at +0x34 -> +4, damps it and adds
 * it, transformed, to the position at +0x70. When the height (+0x74) is
 * below zero, stores the pointer to the VIRTUAL member {0, 0x14, 0} (fourth
 * virtual function; D_09CF8ED0_game_sub, 12 bytes, the unit's own .data)
 * at +0x1C if __ptmf_test accepts it.
 * C is a placeholder class; field names are hypotheses.
 */
void Unk089BE470::vfunc_18() {
    Vec t;

    this->unk3C = (f32)(s32)(0.95f * this->unk3C);
    this->unk40 = (f32)(s32)(0.975f * this->unk40);
    this->unk3C += (f32)((u8)func_088900C4(D_08A631A0, 1) - 0x80);
    this->unk40 += (f32)((func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20);
    this->unk60.x += this->unk3C;
    this->unk60.y += (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0xF);
    this->unk60.z += this->unk40;
    mtx_identity(&this->unk80);
    this->unk80.m[0] = 1.5f;
    this->unk80.m[5] = 1.5f;
    this->unk80.m[10] = 1.5f;
    mrot_x(&this->unk80, ANG(this->unk60.x));
    mrot_y(&this->unk80, ANG(this->unk60.y));
    mrot_z(&this->unk80, ANG(this->unk60.z));
    this->unk50.x += this->unk80.m[1] * this->unk34->unk4;
    this->unk50.y += this->unk80.m[5] * this->unk34->unk4;
    this->unk50.z += this->unk80.m[9] * this->unk34->unk4;
    this->unk50.x *= 0.6f;
    this->unk50.y *= 0.25f;
    this->unk50.z *= 0.7f;
    vec_xform(&this->unk50, &this->unk80, &t);
    this->unk70.x += t.x;
    this->unk70.y += t.y;
    this->unk70.z += t.z;
    if (!(0.0f > this->unk70.y)) {
        return;
    }
    PMF pm = &Unk089BACBC::vfunc_14;
    if (pm) {
        this->unk1C = pm;
    }
}
