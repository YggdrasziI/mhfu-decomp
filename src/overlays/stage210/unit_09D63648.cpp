/* unit_09D63648: 0x09D63648-0x09D64A50, module stage210 (ULES01213)
 *
 * The class Unk089C90FC, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09D64978_stage210) after its
 * functions, then the copies that the module has of the inline functions of the base
 * (func_09D649B8, func_09D649F8, func_09D64A18, func_09D64A48): together they come out
 * in the order of the original.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_player.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed char s8;
typedef void (Unk089BACBC::*PMF)();

typedef struct Ent {
    char pad0[4];
    u32 flags;    /* 0x4 */
    char pad8[0x1F8];
    f32 x;        /* 0x200 */
    f32 y;        /* 0x204 */
    f32 z;        /* 0x208 */
} Ent;

extern "C" {

extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08862354(Mtx *, char *);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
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

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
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

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 sqrt_vfpu(f32 x) {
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

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

/* func_09D63648_stage210 */
void Unk089C90FC::vfunc_0C() {
    Mtx m;
    f32 x, y, z;

    mtx_identity(&m);
    m.m[0] = 0.85f;
    m.m[5] = 0.85f;
    m.m[10] = 0.85f;
    if (this->unk34 == 2 || this->unk34 == 4) {
        rot_x(&m, 6.2831855f * (360.0f * (f32)(u32)this->unk3A / 65536.0f / 360.0f));
    } else if (this->unk35 == 4) {
        rot_x(&m, 0.39269909f * sin_vfpu(6.2831855f * ((f32)((this->unk3A + 15) * 180) / 21.0f / 360.0f)));
    } else if (this->unk35 == 5) {
        rot_x(&m, 0.39269909f * sin_vfpu(6.2831855f * ((f32)(this->unk3A * 180) / 21.0f / 360.0f)));
    }
    rot_y(&m, 6.2831855f * (360.0f * (f32)(u32)this->unk38 / 65536.0f / 360.0f));
    z = this->unk48;
    y = this->unk44;
    x = this->unk40;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, 1);
}

/* func_09D639E8_stage210: compares the member-function pointer at 0x1C with
 * the one of D_09D64E50 (12 bytes, a pointer to a virtual member) and, when
 * equal, calls func_0884CBD8(D_089CBFFC, 5, obj, obj + 0x40, 0). The data
 * stays an extern symbol of the module, copied into a local member pointer
 * through an F3 pointer (keeps the argument order); the comparison
 * is a bool compared with true.
 */
/* func_09D639E8_stage210 */
void Unk089C90FC::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;

    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, (char *)this + 0x40, 0);
    }
}

/* func_09D63A70_stage210: places the object above its grid cell
 * (0x36/0x37, y = 4), clears the angle and timer, calls virtual +0x18 and
 * installs the member-function pointer of D_09D64E60 at 0x1C.
 * Structure and member names are hypotheses read from the code.
 */
/* func_09D63A70_stage210 */
void Unk089C90FC::vfunc_14() {
    PMF pm;

    this->unk38 = 0;
    this->unk40 = 5100.0f + 500.0f * (f32)(u32)this->unk36;
    this->unk44 = 4.0f;
    this->unk48 = 5000.0f + 500.0f * (f32)(u32)this->unk37;
    this->unk3A = 0;
    this->vfunc_18();
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09D63B98_stage210: state machine of a stage object; watches the
 * first four entities of a group (distance and heading test), then steps
 * its own state. Structure and member names are hypotheses read from
 * the code. Owns the jump table at 0x09D64E80 (6 words).
 */
/* func_09D63B98_stage210 */
void Unk089C90FC::vfunc_18() {
    s32 i;
    Ent *e;
    f32 dx, dz, d;
    u16 a;
    u16 diff;

    if (this->unk35 != 4 && this->unk35 != 5) {
        for (i = 0; i < 4; i++) {
            e = (Ent *)func_088DCEBC(D_09A4F0C4, i);
            if (e == 0) {
                continue;
            }
            if ((bool)(e->flags & 1) != 0) {
                dx = e->x - this->unk40;
                dz = e->z - this->unk48;
                d = sqrt_vfpu(dx * dx + dz * dz);
                if (d < 200.0f) {
                    if (dx != 0.0f || dz != 0.0f) {
                        f32 ny = dx / d;
                        f32 nx = dz / d;
                        a = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(ny, nx) / 6.2831855f);
                    } else {
                        a = 0;
                    }
                    diff = a - this->unk38;
                    if (diff >= 0x9555 || diff < 0x6AAC) {
                        if (this->unk34 == 0) {
                            this->unk34++;
                        }
                        this->unk3A = 6;
                        this->unk3C = -50.0f;
                        this->unk35 = 4;
                    }
                }
            }
        }
    }

    switch (this->unk34) {
    case 0:
        if (abs_vfpu(this->unk40 - (5100.0f + 500.0f * (f32)(u32)this->unk36)) < 300.0f &&
            abs_vfpu(this->unk48 - (5000.0f + 500.0f * (f32)(u32)this->unk37)) < 300.0f) {
            this->func_09D64280_stage210();
        } else {
            this->unk35 = this->func_09D64300_stage210();
        }
        this->unk34++;
    case 1:
        switch (this->unk35) {
        case 0:
            this->func_09D645E8_stage210(0.75f);
            break;
        case 1:
            this->func_09D645E8_stage210(0.75f);
            this->func_09D64830_stage210(0);
            break;
        case 2:
            this->func_09D645E8_stage210(0.75f);
            this->func_09D64830_stage210(1);
            break;
        case 3:
            break;
        case 4:
            this->func_09D645E8_stage210(this->unk3C);
            this->unk3C += 2.0f;
            break;
        case 5:
            this->func_09D645E8_stage210(this->unk3C);
            this->unk3C += 2.0f;
            break;
        }
        this->unk3A--;
        if (this->unk3A <= 0) {
            if (this->unk35 == 4) {
                this->unk44 = 4.0f;
                this->unk35 = 5;
                this->unk3A = 15;
            } else if (this->unk35 == 5) {
                if (this->unk40 > 7400.0f || this->unk40 < 4600.0f || this->unk48 > 9500.0f || this->unk48 < 4500.0f) {
                    this->unk34++;
                    this->unk3A = 0;
                } else {
                    this->unk34--;
                }
            } else {
                this->unk34--;
            }
        }
        break;
    case 2:
        this->unk3A -= 0x222;
        this->func_09D645E8_stage210(-60.0f);
        if (this->unk44 <= -80.0f) {
            this->unk34++;
            this->unk3A = 300;
            this->unk40 = 0.0f;
            this->unk48 = 0.0f;
        }
        break;
    case 3:
        this->unk3A--;
        if (this->unk3A <= 0) {
            this->func_09D64860_stage210();
        }
        break;
    case 4:
        this->unk3A += 0x222;
        this->unk3C -= 1.0f;
        this->func_09D645E8_stage210(this->unk3C);
        if (this->unk3A >= 0xFE00) {
            this->unk44 = 4.0f;
            this->unk34 = 1;
            this->unk3A = 0;
        }
        break;
    }
}

/* func_09D64280_stage210: random timer (10-73) at 0x3A, random mode 0-5
 * at 0x35 clamped to 3. Structure is a hypothesis read from the code.
 */
void Unk089C90FC::func_09D64280_stage210() {
    this->unk3A = (func_088900C4((&D_08A631A0)[0], 1) & 0x3F) + 10;
    this->unk35 = func_088900C4((&D_08A631A0)[0], 1) % 6;
    if (this->unk35 > 3) {
        this->unk35 = 3;
    }
}

/* func_09D64300_stage210 (stage210.ovl, ULES01213)
 *
 * Sets a random timer at 0x3A, then picks a side (1, 2 or random 0-3) from
 * the heading towards a grid cell (bytes 0x36/0x37, 500 units each) relative
 * to the angle at 0x38. VFPU atan2 inline as in game_sub unit_09C42CA0.
 * Structure and member names are hypotheses read from the code.
 */
s32 Unk089C90FC::func_09D64300_stage210() {
    f32 y;
    f32 x;
    u16 a;

    this->unk3A = func_088900C4((&D_08A631A0)[0], 1) % 60 + 10;
    y = (5100.0f + 500.0f * (f32)(u32)this->unk36) - this->unk40;
    x = (5000.0f + 500.0f * (f32)(u32)this->unk37) - this->unk48;
    a = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(y, x) / 6.2831855f) - this->unk38;
    if (a < 0x8000 && a > 0x2000) {
        return 2;
    }
    if (a >= 0x8000 && a < 0xE000) {
        return 1;
    }
    return func_088900C4((&D_08A631A0)[0], 1) & 3;
}

void Unk089C90FC::func_09D645E8_stage210(f32 z) {
    Vec v;
    Mtx m;

    v.z = z;
    v.x = 0.0f;
    v.y = 0.0f;
    mtx_identity(&m);
    if (this->unk34 == 2 || this->unk34 == 4) {
        rot_x(&m, ANG(this->unk3A));
    } else if (this->unk35 == 4) {
        v.y = 15.0f * (f32)this->unk3A / 3.0f - 15.0f;
    }
    rot_y(&m, ANG(this->unk38));
    vec_xform(&m, &v, &v);
    this->unk40 += v.x;
    this->unk44 += v.y;
    this->unk48 += v.z;
}

/* func_09D64830_stage210: turns the angle at 0x38 by 0xB6 (one degree) to
 * the left or right. Structure is a hypothesis read from the code.
 */
void Unk089C90FC::func_09D64830_stage210(u8 dir) {
    if (dir == 0) {
        this->unk38 -= 0xB6;
    } else {
        this->unk38 += 0xB6;
    }
}

/* func_09D64860_stage210: picks a random grid cell (0x36/0x37) and puts the
 * object above it (y = -46), timer 0xE000, speed 15, next phase.
 * Structure is a hypothesis read from the code.
 */
void Unk089C90FC::func_09D64860_stage210() {
    this->unk38 = 0;
    this->unk37 = func_088900C4((&D_08A631A0)[0], 1) & 7;
    this->unk36 = func_088900C4((&D_08A631A0)[0], 1) & 3;
    this->unk40 = 5100.0f + 500.0f * (f32)(u32)this->unk36;
    this->unk44 = -46.0f;
    this->unk48 = 5000.0f + 500.0f * (f32)(u32)this->unk37;
    this->unk3A = 0xE000;
    this->unk3C = 15.0f;
    this->unk34++;
}
