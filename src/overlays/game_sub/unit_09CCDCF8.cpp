/* unit_09CCDCF8: 0x09CCDCF8-0x09CCE858, module game_sub (ULES01213)
 *
 * The class Unk089BE670, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCE818_game_sub) after its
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
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *dst, f32 x, f32 y, f32 z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}

static inline void mtx_euler(Mtx *m, f32 x, f32 y, f32 z) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_set_trans(Mtx *dst, f32 x, f32 y, f32 z) {
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void set_pm(Unk089BE670 *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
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

static inline void vec_add(Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CCDCF8_game_sub */
void Unk089BE670::vfunc_0C() {
    Mtx scl;
    Mtx m;

    *D_089CC000 = 0xDBFF0007;
    D_089CC000 += 1;
    mtx_scale(&scl, 1.5f, 1.5f, 1.5f);
    mtx_identity(&m);
    mtx_euler(&m, ANG(this->unk3C), ANG(this->unk3E), ANG(this->unk40));
    mtx_mul(&m, &scl, &m);
    mtx_set_trans(&m, this->unk60.x, this->unk60.y, this->unk60.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09CCDFD8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF9228, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal, calls func_0884CBD8(D_089CBFFC, 5, obj,
 * obj + 0x60, 0). C is a placeholder class (vptr at +0); v0..v4
 * are placeholder names and are never referenced as symbols.
 */
void Unk089BE670::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)(char *)this, (char *)this + 0x60, 0);
    }
}

/* func_09CCE060_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Picks a random point index (byte at +0x38,
 * modulo the halfword count at +4 of the block at +0x34) and a different
 * random target index, copies the selected point (16-byte entries from
 * the pointer at +8 of that block) to +0x60, stores a random halfword at
 * +0x3C, the heading to the target point (VFPU atan2, 65536 units) at
 * +0x3E, a random scale at +0x58, clears several fields, calls the fifth
 * virtual method and stores the PMF constant {0, 0x18, 0}
 * (D_09CF9238_game_sub + D_09CF9240_game_sub, 12 bytes of the unit's
 * .data) at +0x1C if __ptmf_test passes. C and v0..v4 are placeholder
 * names; field names are hypotheses read from the code. Speed setting;
 * helpers as in unit_09CC6B50.cpp. Matching note: the PMF store sits in
 * an inline helper so that its stack slot is below the atan2 temporaries.
 */
void Unk089BE670::vfunc_14() {
    Vec d;
    u8 k;

    this->unk38 = func_088900C4(D_08A631A0, 1) % this->unk34->unk4;
    k = func_088900C4(D_08A631A0, 1) % (this->unk34->unk4 - 1);
    if (k >= this->unk38) {
        k++;
    }
    this->unk39 = 0;
    this->unk3A = 0;
    this->unk46 = 0;
    vec_copy(&this->unk60, &this->unk34->unk8[this->unk38]);
    d.x = this->unk34->unk8[k].x - this->unk60.x;
    d.z = this->unk34->unk8[k].z - this->unk60.z;
    this->unk3C = (u8)func_088900C4(D_08A631A0, 1) - 0xEF;
    this->unk3E = (s32)(0.5f + 65536.0f * atan2_vfpu(d.x, d.z) / 6.2831855f);
    this->unk40 = 0;
    this->unk50.x = 0.0f;
    this->unk50.y = 0;
    this->unk50.z = 6.0f + 0.002f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
    this->unk42 = 0;
    this->unk44 = 0;
    this->vfunc_18();
    set_pm(this, &Unk089BACBC::vfunc_18);
}

/* func_09CCE3B8_game_sub */
void Unk089BE670::vfunc_18() {
    Vec t;
    Mtx m;

    this->unk46++;
    if (this->unk46 >= this->unk34->unk2) {
        set_pm(this, &Unk089BACBC::vfunc_14);
        return;
    }
    switch (this->unk39) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        this->unk39 = func_088900C4(D_08A631A0, 1) & 7;
        if (this->unk39 > 5) {
            this->unk3A = (func_088900C4(D_08A631A0, 1) & 0xF) + 10;
        }
        break;
    case 6:
        this->unk3A--;
        this->unk3E -= 0x20;
        if (this->unk3A <= 0) {
            this->unk39 = 0;
        }
        break;
    case 7:
        this->unk3A--;
        this->unk3E += 0x20;
        if (this->unk3A <= 0) {
            this->unk39 = 0;
        }
        break;
    }
    switch (this->unk42) {
    case 0:
    case 1:
        if (--this->unk44 < 0) {
            this->unk42 = func_088900C4(D_08A631A0, 1) & 3;
            if (this->unk42 > 1) {
                this->unk44 = (func_088900C4(D_08A631A0, 1) & 7) + 3;
            } else {
                this->unk44 = 0;
            }
        }
        break;
    case 2:
        if (this->unk3C > -0x1000) {
            this->unk3C -= 0x60;
        }
        this->unk42 = 0;
        break;
    case 3:
        if (this->unk3C < 0) {
            this->unk3E += 0x600;
        }
        this->unk42 = 0;
        break;
    }
    mtx_identity(&m);
    mtx_euler(&m, ANG(this->unk3C), ANG(this->unk3E), ANG(this->unk40));
    vec_xform(&this->unk50, &m, &t);
    vec_add(&this->unk60, &t);
}
