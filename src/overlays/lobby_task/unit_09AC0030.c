/* unit_09AC0030: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC0030_lobby_task.
 */
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Villager that turns to the player, talks, then turns back. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Route {
    f32 x, y, z;
    s32 action; /* 0x0C */
    s32 h10;
} Route;

typedef struct Npc {
    char pad0[0xBC];
    u16 animBusy; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0x1E];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x8];
    Vec pos; /* 0x200 */
    char pad210[0x89];
    u8 action; /* 0x299 */
    char pad29A[0x86];
    s16 turn; /* 0x320 */
    char pad322[0xF2];
    s32 timer; /* 0x414 */
    char pad418[0x6A];
    s8 h482; /* 0x482 */
    char pad483[0xD];
    Vec h490; /* 0x490 */
    char pad4A0[0x36];
    s16 routeIdx; /* 0x4D6 */
    char pad4D8[0x8];
    Route *route; /* 0x4E0 */
    char pad4E4[0x6];
    s8 h4EA; /* 0x4EA */
    char pad4EB[0x17];
    s16 turnStep; /* 0x502 */
    s16 turnTime; /* 0x504 */
} Npc;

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
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09A9F6B0_lobby_task(Unk09B22D70 *, Npc *);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);
extern void func_09ABD3B8_lobby_task(Npc *, s32, u16);

void func_09AC0030_lobby_task(Npc *p) {
    Vec to;
    Npc *pl;
    Unk09B22D70 *talk = D_09B22D70_lobby_task;

    switch (p->step) {
    case 0:
        p->h482 = 1;
        if (p->h4EA == 1) {
            p->turnTime = 0;
            p->turn = 0;
            p->turnStep = 0;
        } else {
            p->turnTime = 10;
            pl = (Npc *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
            to.x = pl->pos.x;
            to.y = pl->pos.y;
            to.z = pl->pos.z;
            to.w = 0.0f;
            p->turn = heading(&to, &p->pos) - p->angle;
            p->turnStep = p->turn / 10;
        }
        func_09ABD108_lobby_task(p, 0x3EF, 8, 0, 0);
        p->step++;
        break;
    case 1:
        p->h482 = 1;
        p->angle += p->turnStep;
        p->turnTime--;
        if (p->turnTime <= 0) {
            p->step++;
        }
        break;
    case 2:
        p->h482 = 1;
        if ((p->animBusy & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x3F0, 8, 0, 0);
        } else if (func_09A9F6B0_lobby_task((Unk09B22D70 *)talk, p) == 1) {
            p->timer = 0x10;
            p->step++;
        }
        break;
    case 3:
        p->h482 = 1;
        p->timer--;
        if (p->timer <= 0) {
            if (p->h4EA == 1) {
                p->turnTime = 0;
            } else {
                p->turnTime = 10;
            }
            func_09ABD108_lobby_task(p, 0x3E9, 10, 0, 0);
            p->step++;
        }
        break;
    case 4:
        p->h482 = 1;
        p->angle -= p->turnStep;
        p->turnTime--;
        if (p->turnTime <= 0) {
            p->pos.x = p->h490.x;
            p->pos.y = p->h490.y;
            p->pos.z = p->h490.z;
            p->pos.w = p->h490.w;
            if (p->route != 0) {
                func_09ABD3B8_lobby_task(p, 0, ((Route *)((char *)p->route + p->routeIdx * 20))->action);
            } else {
                func_09ABD3B8_lobby_task(p, 0, 0x6A);
            }
        }
        break;
    }
}
