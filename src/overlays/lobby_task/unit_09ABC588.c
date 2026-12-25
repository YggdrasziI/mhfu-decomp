/* unit_09ABC588: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC588_lobby_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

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

static inline s32 heading(Vec *p, Vec *q) {
    Vec v;
    f32 px = p->x;

    v.x = px - q->x;
    v.y = 0.0f;
    v.z = p->z;
    v.z -= q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) & 0xFFFF;
}

static inline f32 to_rad(f32 a) {
    f32 r = 3.1415927f;

    r *= a;
    return r / 180.0f;
}

static inline f32 to_rad2(f32 a) {
    a = 3.1415927f * a;
    return a / 180.0f;
}

static inline f32 to_deg(u16 a) {
    f32 r = 360.0f;

    r *= (f32)a;
    return r / 65536.0f;
}

static inline void rot_y(char *m, f32 ang) {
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

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088652DC(UnkObj_A *);
extern void func_088640F8(UnkObj_A_80 *, char *, f32, f32, f32);

void func_09ABC588_lobby_task(UnkObj_A *self) {
    char *bone;
    f32 limit;
    f32 ang;
    f32 cur;

    if (self->unk33C != 0) {
        return;
    }
    func_088652DC((UnkObj_A *)self);
    if (self->unk1E8 < 2u) {
        if (self->unk1E8 == 1) {
            UnkObj_A_80_110 *model = self->unk80.unk110[0];

            limit = 10.0f;
            bone = (char *)&model[12];
            bone += 0x150;
        } else {
            UnkObj_A_80_110 *model = self->unk80.unk110[0];

            limit = 20.0f;
            bone = (char *)&model[19];
            bone += 0x150;
        }
        ang = to_deg(heading((Vec *)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x200),
                                     (Vec *)&self->unk200) - self->unk1F4);
        ang = to_rad(ang);
        if (ang > 3.1415927f) {
            ang += -6.2831855f;
        }
        ang = 180.0f * ang / 3.1415927f;
        if (ang > 180.0f) {
            ang = -(ang - 180.0f);
        }
        if (ang > -90.0f || ang < 90.0f) {
            if (ang < -limit) {
                ang = -limit;
            } else if (ang > limit) {
                ang = limit;
            }
            cur = self->unk4D8;
            cur += 0.2f * (ang - cur);
            rot_y(bone, 3.1415927f * cur / 180.0f);
            self->unk4D8 = cur;
        }
    }
    func_088640F8(&self->unk80, (char *)self->unk10, 1.0f, 1.0f, 1.0f);
}
