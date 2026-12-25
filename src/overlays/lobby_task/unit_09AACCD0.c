/* unit_09AACCD0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AACCD0_lobby_task.
 */
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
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

    v.x = p->x - q->x;
    v.y = 0.0f;
    v.z = p->z - q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000) & 0xFFFF;
}

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D90 *D_08A62D90;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_08813388(Unk089CBBE4 *, s32);
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);
extern void func_08885E3C(Unk08A62D90 *, s16);
extern s32 func_08886064(Unk08A62D90 *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C97E60(UnkObj_A *, s32);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(UnkObj_A *, s32, u16);

void func_09AACCD0_lobby_task(UnkObj_A *p) {
    char *npc;

    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 0) {
        func_09AAEEA8_lobby_task(p, 0, 0);
        return;
    }
    npc = *(char **)((char *)p + 0x2F4);
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk698 = 0;
        func_088D5C74(p, 0x25B, 6, 0);
        func_08885E3C(D_08A62D90, 0x18EC);
        if (D_089CC438->unk6AF0E == 0x8B) {
            func_08882C24(D_08A62D8C, 0, 0xF, 0x32);
        }
        break;
    case 1:
        p->unk698 += 1;
        *(u16 *)((char *)p + 0x320) += (u16)((s16)(u16)(heading((Vec *)(npc + 0x200), (Vec *)&p->unk200) - p->unk1F4) / 5);
        if (p->unk698 >= 0x118) {
            p->unk69A = 3;
        } else if (p->unk698 >= 0x10C && p->unk698 <= 0x110) {
            p->unk69A = 4;
        } else if (p->unk698 >= 0x104) {
            if (p->unk698 == 0x10B) {
                func_09C97E60(p, 8);
            }
            p->unk69A = 2;
        } else if (p->unk698 >= 0xAA) {
            p->unk69A = 1;
        } else {
            p->unk69A = 0;
        }
        if ((p->unk484 & 0x4000) || p->unk698 >= 0x12C) {
            p->unk1D5 += 1;
            switch (p->unk69A) {
            case 0:
            default:
            case 1:
                func_09ABD3B8_lobby_task((UnkObj_A *)npc, 0, 0x84);
                func_088D5C74(p, 0x26B, 4, 0);
                func_08885E3C(D_08A62D90, 0x18F4);
                break;
            case 2:
                func_09ABD3B8_lobby_task((UnkObj_A *)npc, 0, 0x88);
                *(s32 *)((char *)p + 0x2F4) = 0;
                func_088D5C74(p, 0x26B, 4, 0);
                func_08885E3C(D_08A62D90, 0x18ED);
                break;
            case 3:
                p->unk1D5 = 3;
                func_09ABD3B8_lobby_task((UnkObj_A *)npc, 0, 0x87);
                *(s32 *)((char *)p + 0x2F4) = 0;
                func_08885E3C(D_08A62D90, 0x18EA);
                break;
            case 4:
                func_09ABD3B8_lobby_task((UnkObj_A *)npc, 0, 0x89);
                *(s32 *)((char *)p + 0x2F4) = 0;
                func_088D5C74(p, 0x26B, 4, 0);
                func_08885E3C(D_08A62D90, 0x18ED);
                break;
            }
            func_08882C24(D_08A62D8C, 0, 0xF, func_08886064(D_08A62D90));
        }
        break;
    case 2:
    default:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09AAF0B0_lobby_task(p, 0, 8, 0);
            if (p->unk69A != 2 && p->unk69A != 4) {
                func_08813388(D_089CBBE4, 0);
                D_09B22D70_lobby_task->unk8 = 0;
                *(s32 *)D_09B22D70_lobby_task = 0;
            }
        }
        break;
    case 3:
        break;
    }
}
