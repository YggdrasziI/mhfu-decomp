/* unit_09CC4278: 0x09CC4278-0x09CC4DF8, module game_sub (ULES01213)
 *
 * The class Unk089BE430, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC4DB8_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_game.h"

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
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk089CC438 *D_089CC438;

}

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

static inline void rot_y_q(Mtx *m, f32 ang) {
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

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline f32 deg_to_rad(f32 d) { return 6.2831855f * (d / 360.0f); }

static inline u16 rad_to_u16(f32 r) { return (s32)(0.5f + 65536.0f * r / 6.2831855f); }

static inline u16 dir_angle(Vec *v) { return (s32)(0.5f + 65536.0f * atan2_vfpu(-v->z, v->x) / 6.2831855f); }

static inline void rot_y_mul33(Mtx *dst, Mtx *src, u16 a) {
    Mtx t;

    mtx_identity(&t);
    rot_y_q(&t, deg_to_rad(360.0f * (u32)a / 65536.0f));
    mul33(dst, &t, src);
}

/* func_09CC4278_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model part: GE state words, a translation matrix from the
 * position at +0x40, then either a Y rotation facing away from the camera
 * (D_089CBBE4 + 0xCB0/0xCB8, angle through a u16 like unit_09C57D08) or a
 * Y rotation by the ratio +0x60 / +0x54, the draw matrix, two GE float24
 * values (commands 0x4A/0x4B) chosen by the flag word, the draw call and
 * the closing GE words. VFPU helpers as in unit_09C57D08, unit_09C41C60 and
 * unit_09CBDF08. Field names are hypotheses. Optimized for speed.
 * Matching notes: the atan2 goes through a second-level inline helper
 * (dir_angle) so that its temporaries sit below the 0x200 branch's rotation
 * angle; the u16 -> radians conversion is split (deg_to_rad inline) so 360
 * is loaded twice; `ai += 0x4000;` as its own statement before the call.
 */
void Unk089BE430::vfunc_0C() {
    f32 fa;
    f32 fb;
    f32 fc;
    f32 fd;
    f32 fe;
    f32 ff;
    f32 fg;
    f32 fh;
    Mtx m;
    Vec d;
    f32 x;
    f32 y;
    f32 z;
    u16 ai;

    *D_089CC000 = (this->unk58 << 8) | 0xDBFF0007;
    D_089CC000 += 1;
    if (this->unk28 & 1) {
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
    }
    mtx_identity(&m);
    z = this->unk40.z;
    y = this->unk40.y;
    x = this->unk40.x;
    m.m[13] = y;
    m.m[12] = x;
    m.m[14] = z;
    if (this->unk28 & 0x100) {
        d.y = 0.0f;
        d.w = 0.0f;
        d.x = x - D_089CBBE4->unkC80[12];
        d.z = z - D_089CBBE4->unkC80[14];
        vec_normalize(&d, &d);
        ai = dir_angle(&d);
        ai += 0x4000;
        rot_y_mul33(&m, &m, ai);
    } else if (this->unk28 & 0x200) {
        rot_y(&m, 6.2831855f * (360.0f * ((f32)this->unk60 / (f32)this->unk54) / 360.0f));
    }
    func_08862354(&m, (char *)this->unk2C->unk10);
    if (this->unk28 & 0x8) {
        fa = 0.25f * (f32)(this->unk5C & 3);
        fb = 0.25f * (f32)((this->unk60 >> 2) & 3);
        *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
    } else if (this->unk28 & 0x10) {
        fc = 0.125f * (f32)(this->unk5C & 7);
        fd = 0.125f * (f32)((this->unk60 >> 3) & 3);
        *D_089CC000 = (*(u32 *)&fc >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&fd >> 8) | 0x4B000000;
        D_089CC000 += 1;
    } else if (this->unk28 & 0x20) {
        fe = 0.125f * (f32)(this->unk5C & 7);
        ff = 0.125f * (f32)((this->unk60 >> 3) & 7);
        *D_089CC000 = (*(u32 *)&fe >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&ff >> 8) | 0x4B000000;
        D_089CC000 += 1;
    } else {
        if (this->unk50 != 0) {
            fg = (f32)this->unk5C / (f32)this->unk50;
            if (this->unk28 & 0x2) {
                fg = 1.0f - fg;
            }
            *D_089CC000 = (*(u32 *)&fg >> 8) | 0x4A000000;
            D_089CC000 += 1;
        }
        if (this->unk54 != 0 && !(this->unk28 & 0x200)) {
            fh = (f32)this->unk60 / (f32)this->unk54;
            if (this->unk28 & 0x4) {
                fh = 1.0f - fh;
            }
            *D_089CC000 = (*(u32 *)&fh >> 8) | 0x4B000000;
            D_089CC000 += 1;
        }
    }
    func_0886171C(this->unk2C, 0, this->unk30, this->unk5A);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    if (this->unk28 & 1) {
        *D_089CC000 = 0xE7000000;
        D_089CC000 += 1;
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}

/* func_09CC4BD8_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8DF0, with no
 * relocation. When equal, calls func_0884CBD8(D_089CBFFC, 7 or 6, obj,
 * obj + 0x40, 1), 7 when bit 0x80 of the word at +0x28 is set. C is a
 * placeholder class (vptr at +0); v0..v4 are placeholder names and are
 * never referenced as symbols.
 */
void Unk089BE430::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (this->unk28 & 0x80) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        } else {
            func_0884CBD8(D_089CBFFC, 6, (UnkObj_A *)(char *)this, (char *)this + 0x40, 1);
        }
    }
}

/* func_09CC4C88_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears +0x5C and +0x60, calls the fifth virtual function of the object
 * (vtable slot offset 0x18), then stores a constant pointer to a VIRTUAL
 * member at +0x1C: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8E00, with no
 * relocation. C is a placeholder class (vptr at +0); v0..v4 are placeholder
 * names and are never referenced as symbols.
 */
void Unk089BE430::vfunc_14() {
    *(s32 *)((char *)this + 0x5C) = 0;
    *(s32 *)((char *)this + 0x60) = 0;
    this->vfunc_18();
    PMF pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CC4D08_game_sub (game_sub.ovl, ULES01213)
 *
 * Advances two frame counters (+0x5C, +0x60). With none of the flags 0x38
 * set in +0x28 they wrap at the periods +0x50 and +0x54; otherwise they just
 * count up, and with flag 0x40 only on even values of a global halfword
 * (+0x1C of the main context). Field names are hypotheses read from the code.
 */
void Unk089BE430::vfunc_18() {
    u32 flags = this->unk28;

    if (flags & 0x38) {
        if (flags & 0x40) {
            if ((s32)D_089CC438->unk1C % 2 == 0) {
                *(u32 *)((char *)this + 0x5C) += 1;
                *(u32 *)((char *)this + 0x60) += 1;
            }
        } else {
            *(u32 *)((char *)this + 0x5C) += 1;
            *(u32 *)((char *)this + 0x60) += 1;
        }
    } else {
        *(u32 *)((char *)this + 0x5C) = (*(u32 *)((char *)this + 0x5C) + 1) % *(u32 *)((char *)this + 0x50);
        *(u32 *)((char *)this + 0x60) = (*(u32 *)((char *)this + 0x60) + 1) % *(u32 *)((char *)this + 0x54);
    }
}
