/* unit_09ACABF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACABF8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Step {
    char pad0[0xC];
    u16 hC;
    char padE[0x14 - 0xE];
} Step;

typedef struct Npc {
    char pad0[0xBC];
    u16 hBC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    u8 b1D6;
    u8 b1D7;
    char pad1D8[0x1E6 - 0x1D8];
    u16 h1E6;
    char pad1E8[0x1F4 - 0x1E8];
    s32 w1F4;
    char pad1F8[0x200 - 0x1F8];
    Vec v200;
    Vec v210;
    char pad220[0x278 - 0x220];
    s32 w278;
    char pad27C[0x299 - 0x27C];
    u8 b299;
    u16 h29A;
    char pad29C[0x2CC - 0x29C];
    f32 f2CC;
    char pad2D0[0x320 - 0x2D0];
    s16 h320;
    char pad322[2];
    u16 h324;
    char pad326[0x410 - 0x326];
    s32 w410;
    s32 w414;
    char pad418[0x482 - 0x418];
    u8 b482;
    char pad483[0x488 - 0x483];
    f32 f488;
    char pad48C[0x4A0 - 0x48C];
    Vec v4A0;
    Vec v4B0;
    char pad4C0[0x4D6 - 0x4C0];
    s16 h4D6;
    char pad4D8[0x4DC - 0x4D8];
    s32 w4DC;
    Step *p4E0;
    char pad4E4[0x4EA - 0x4E4];
    s8 b4EA;
    char pad4EB[0x4F0 - 0x4EB];
    s16 h4F0;
    s16 h4F2;
    s16 h4F4;
    char pad4F6[0x502 - 0x4F6];
    s16 h502;
    s16 h504;
} Npc;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Npc *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Npc *, s32, u16);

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

void func_09ACABF8_lobby_task(Npc *self) {
    Npc *o;
    Vec d;
    u16 r;

    o = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 4);
    if (o == 0) {
        func_09ABD3B8_lobby_task(self, 0, 0x83);
        return;
    }
    if (o->h324 != 0x406) {
        if (self->b1D5 == 1) {
            func_09ABD3B8_lobby_task(self, 0, 0x8E);
            return;
        }
        if (self->b1D6 == 0 && self->b1D7 == 1) {
            self->b1D7++;
        }
    }
    o = (Npc *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (self->b1D5) {
    case 0:
        self->h4F4 = 0;
        self->b1D5++;
        self->b1D6 = 0;
        self->b1D7 = 0;
        break;
    case 1:
        switch (self->b1D6) {
        case 0:
            if (++self->h4F4 == 30) {
                self->f488 = 1.0f;
                func_09ABD108_lobby_task(self, 0x3EF, 10, 0, 0);
                self->b1D6++;
            }
            break;
        case 1:
            d.x = o->v200.x - self->v200.x;
            d.y = 0.0f;
            d.z = o->v200.z - self->v200.z;
            d.w = 0.0f;
            vec_normalize(&d);
            r = (u16)((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-d.z, d.x) / 6.2831855f) + 0x4000) - self->w1F4;
            self->w1F4 += (s16)r / 10;
            if (!(self->hBC & 1)) {
                self->b1D5++;
                self->b1D6 = 1;
            }
            break;
        case 2:
            r = func_088900C4(D_08A631A0, 1) & 0x63;
            self->b1D5++;
            if (r == 0 && self->b1D7 == 2) {
                self->b1D5 = 1;
                self->b1D6 = 2;
                break;
            }
            switch (r) {
            case 0:
                self->b1D6 = 0;
                self->b1D7 = 0;
                func_09ABD108_lobby_task(self, 0x432, 14, 0, 0);
                break;
            case 1:
                self->b1D6 = 1;
                self->b1D7 = 0;
                func_09ABD108_lobby_task(self, 0x3F1, 10, 0, 0);
                break;
            case 2:
                self->b1D6 = 1;
                self->b1D7 = 0;
                func_09ABD108_lobby_task(self, 0x3EE, 10, 0, 0);
                break;
            case 3:
                self->b1D6 = 1;
                self->b1D7 = 0;
                func_09ABD108_lobby_task(self, 0x3FC, 10, 0, 0);
                break;
            default:
                self->b1D5 = 1;
                self->b1D6 = 2;
                break;
            }
            break;
        }
        break;
    case 2:
        switch (self->b1D6) {
        case 0:
            switch (self->b1D7) {
            case 0:
                self->b1D7++;
                self->h4F4 = (u8)func_088900C4(D_08A631A0, 1) + 100;
                func_09ABD108_lobby_task(self, 0x432, 14, 0, 0);
                break;
            case 1:
                if (--self->h4F4 <= 0) {
                    self->b1D7++;
                }
                break;
            case 2:
                func_09ABD108_lobby_task(self, 0x431, 4, 0, 0);
                self->b1D6++;
                break;
            }
            break;
        case 1:
            if (!(self->hBC & 1)) {
                self->b1D5 = 1;
                self->b1D6 = 2;
            }
            break;
        }
        break;
    }
}
