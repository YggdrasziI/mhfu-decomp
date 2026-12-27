/* unit_09CC6B50: 0x09CC6B50-0x09CC7338, module game_sub (ULES01213)
 *
 * The class Unk089BE4B0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC72F8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(float *, char *);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09C366C0_game_sub(f32 *a, f32 *b, f32 r, f32 hi, f32 lo);

}

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline void mtx_identity(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(f32 *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline f32 vsin(f32 a) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

/* func_09CC6B50_game_sub */
void Unk089BE4B0::vfunc_0C() {
    float m[16] __attribute__((aligned(16)));
    s16 k;
    f32 x, y, z;

    k = this->unk34->unk0 + this->unk3A;
    z = this->unk60.z;
    y = this->unk60.y;
    x = this->unk60.x;
    mtx_identity(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    rot_y(m, 6.2831855f * (360.0f * (f32)this->unk3C / 65536.0f / 360.0f));
    func_08862354(m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, (u8)k);
}

/* func_09CC6C88_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8F20, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x60, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE4B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, &this->unk60, 0);
    }
}

/* func_09CC6D10_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Toggles the point index byte at +0x38, stores
 * a random scale at +0x40 and a random halfword at +0x3E, copies the
 * selected point (16-byte entries at +0x10 of the block at +0x34) to
 * +0x50, a random signed offset at +0x64, the heading from the selected
 * point to the other one (VFPU normalize and atan2) at +0x3C, a random
 * byte at +0x39, calls the fifth virtual method and stores the PMF
 * constant {0, 0x18, 0} (D_09CF8F30_game_sub + D_09CF8F38_game_sub,
 * 12 bytes of the unit's .data) at +0x1C if __ptmf_test passes. C and
 * v0..v4 are placeholder names; field names are hypotheses read from the
 * code. Speed setting; helpers as in unit_09C42CA0.c.
 */
void Unk089BE4B0::vfunc_14() {
    Vec v;
    Unk089BE4B0_34 *p;
    u8 i;

    this->unk38 = !this->unk38;
    this->unk40 = 25.0f * (0.5f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
    this->unk3E = func_088900C4(D_08A631A0, 1);
    vec_copy(&this->unk50, &this->unk34->unk10[this->unk38]);
    this->unk60.y = (f32)((func_088900C4(D_08A631A0, 1) & 0xFF) - 0x80);
    v.y = 0.0f;
    v.w = 0.0f;
    {
        u8 k = this->unk38;
        Unk089BE4B0_34 *t = (Unk089BE4B0_34 *)this->unk34;
        char *a = (char *)t + k * 16;
        char *b = (char *)t + (u8)!k * 16;
        v.x = *(f32 *)(b + 0x10) - *(f32 *)(a + 0x10);
        v.z = *(f32 *)(b + 0x18) - *(f32 *)(a + 0x18);
    }
    vec_normalize(&v);
    this->unk3C = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000;
    this->unk39 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x30;
    this->vfunc_18();
    {
        PMF pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}

/* func_09CC7080_game_sub (game_sub.ovl, ULES01213)
 *
 * Steps the halfword counter at +0x3E and the 2-bit counter at +0x3A. When
 * func_09C366C0_game_sub reports the position at +0x60 near the record
 * vector chosen by the byte at +0x38, stores a constant pointer to a
 * VIRTUAL member ({0, 0x14, 0}, 12 bytes of the unit's .data at
 * 0x09CF8F40) at +0x1C when __ptmf_test accepts it. Otherwise moves the
 * position at +0x50 by (0, 0, 10) rotated about Y by the angle at +0x3C,
 * copies it to +0x60 and adds amplitude (+0x40) * sin(phase) to +0x64.
 * C is a placeholder class; offsets are raw, meanings are hypotheses.
 */
void Unk089BE4B0::vfunc_18() {
    Vec v;

    this->unk3E++;
    this->unk3A = this->unk3A++ & 3;
    if ((u8)func_09C366C0_game_sub((f32 *)&this->unk60, (f32 *)&this->unk34->unk10[(u8)((this->unk38 != 0) ^ 1)], 100.0f, -1.0f, -1.0f) == 1) {
        PMF pm = &Unk089BACBC::vfunc_14;
        if (pm) {
            this->unk1C = pm;
        }
        return;
    }
    vec_set(&v, 0.0f, 0.0f, 10.0f, 0.0f);
    rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk3C / 65536.0f / 360.0f));
    vec_add(&this->unk50, &v, &this->unk50);
    vec_copy(&this->unk60, &this->unk50);
    this->unk60.y += this->unk40 * vsin(6.2831855f * (360.0f * ((f32)this->unk3E / (f32)(this->unk39 * 2)) / 360.0f));
}
