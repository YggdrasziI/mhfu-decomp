/* unit_09AC2CE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC2CE0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_game.h"

/* Villager event scene: enters, walks to a point, leaves, comes back. */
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

typedef struct Npc {
    char pad0[0x4];
    s32 flags; /* 0x4 */
    char pad8[0x78];
    char anim[0x3C]; /* 0x80 */
    u16 animBusy; /* 0xBC */
    char padBE[0x117];
    u8 step; /* 0x1D5 */
    char pad1D6[0x1];
    u8 h1D7; /* 0x1D7 */
    char pad1D8[0x1C];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x8];
    Vec pos; /* 0x200 */
    char pad210[0x20];
    u8 alpha; /* 0x230 */
    char pad231[0x9B];
    f32 h2CC; /* 0x2CC */
    char pad2D0[0x50];
    s16 turn; /* 0x320 */
    char pad322[0xF2];
    s32 timer; /* 0x414 */
    char pad418[0x70];
    f32 h488; /* 0x488 */
    char pad48C[0x24];
    Vec target; /* 0x4B0 */
    char pad4C0[0x2E];
    u8 h4EE; /* 0x4EE */
    char pad4EF[0x13];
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

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 d;

    dist3(b, a, &r);
    d = r;
    if (d < 0.0f) {
        d *= -1.0f;
    }
    return d;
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

static inline void set_state(Unk09CFBBF0 *scene, s32 state) {
    scene->unk8 = state;
}

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09CFBBF0 *D_09CFBBF0;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B22D70_12B58 *D_09B23948_lobby_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09C7B588(Npc *, s32, s32, s32, Vec *, s32, f32);
extern s32 func_08866284(Npc *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09AB5038_lobby_task(Npc *);
extern void func_09AB5058_lobby_task(Npc *);
extern void func_09AF4958_lobby_task(Npc *, s16, u8);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, Npc *);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09ABD108_lobby_task(Npc *, s32, s32, s32, s32);
extern void func_09ABD158_lobby_task(Npc *, s32, s32, s32, s32);

void func_09AC2CE0_lobby_task(Npc *p) {
    Npc *pl = (Npc *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);

    if (D_09CFBBF0->unk8 == 2) {
        p->pos.x = 12338.8f;
        p->pos.y = 1.0f;
        p->pos.z = 7964.37f;
        p->angle = 0xA71D;
        p->h4EE = 2;
        func_09ABD158_lobby_task(p, 0x419, 0, 0x56, 0);
        p->alpha = 0xFF;
        p->flags &= ~4;
        set_state(D_09CFBBF0, 3);
        p->timer = 0;
        p->step = 15;
    }
    switch (p->step) {
    case 0:
        D_09CFBBF0->unk4 = 1;
        p->h4EE = 0;
        func_09ABD108_lobby_task(p, 0x433, 4, 0, 0);
        p->pos.x = 12338.8f;
        p->pos.y = 1.0f;
        p->pos.z = 7964.37f;
        p->angle = 0xA71D;
        p->h2CC = p->pos.y;
        p->timer = 60;
        p->h1D7 = 0;
        p->step++;
        break;
    case 1:
        p->timer--;
        if (p->timer <= 0) {
            p->step++;
        }
        break;
    case 2:
        func_09AB5038_lobby_task(pl);
        p->step++;
        break;
    case 3:
        if (D_09CFBBF0->unk8 == 1) {
            func_09ABD108_lobby_task(p, 0x40C, 6, 0, 0);
            p->step++;
        }
        break;
    case 4:
        if ((p->animBusy & 1) == 0) {
            p->target.x = 13041.0f;
            p->target.y = 1.0f;
            p->target.z = 8456.0f;
            p->target.w = 0.0f;
            p->turn = heading(&p->target, &p->pos) - p->angle;
            p->turnStep = p->turn / 10;
            p->turnTime = 10;
            switch (D_09B23948_lobby_task->unk8) {
            case 0x58:
            case 0x59:
            case 0x5C:
                p->timer = 15;
                p->h1D7 = 1;
                p->step = 25;
                break;
            default:
                p->step++;
                break;
            }
        }
        break;
    case 5:
        p->angle += p->turnStep;
        p->turnTime--;
        if (p->turnTime <= 0) {
            func_09ABD108_lobby_task(p, 0x3F8, 4, 0, 0);
            p->step++;
        }
        break;
    case 6:
    case 27:
        if (vec_dist(&p->pos, &p->target) <= 50.0f) {
            p->timer = 15;
            p->step++;
        }
        break;
    case 7:
    case 28:
        p->alpha -= 0x10;
        p->timer--;
        if (p->timer <= 0) {
            p->alpha = 0;
            p->flags |= 4;
            p->step++;
        }
        break;
    case 8:
    case 29:
        switch (D_09B23948_lobby_task->unk8) {
        case 0x58:
        case 0x59:
        case 0x5C:
            p->timer = 0x75;
            break;
        default:
            p->timer = 0x5A;
            break;
        }
        p->h488 = 1.0f;
        p->step++;
        break;
    case 9:
    case 30:
        p->timer--;
        if (p->timer <= 0) {
            p->pos.x = 13041.0f;
            p->pos.y = 1.0f;
            p->pos.z = 8456.0f;
            p->pos.w = 0.0f;
            p->angle = 0xA71D;
            func_09C752D0(&p->pos, 0, 1.0f);
            func_09C7B588(p, 0xFF, 8, 0, &p->pos, 0, 1.0f);
            func_09C7B588(p, 0xFF, 9, 0, &p->pos, 0, 1.0f);
            p->h4EE = 2;
            func_09ABD108_lobby_task(p, 0x418, 4, 0, 0);
            p->alpha = 0xFF;
            p->flags &= ~4;
            p->step = 10;
        }
        break;
    case 10:
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 390.0f)) {
            p->target.x = p->pos.x;
            p->target.y = p->pos.y;
            p->target.z = p->pos.z;
            p->target.w = p->pos.w;
            func_09A95C08_lobby_task(D_09B22D70_lobby_task, p);
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 12, 0);
            p->step++;
        }
        break;
    case 11:
        p->pos.x = p->target.x;
        p->pos.y = p->target.y;
        p->pos.z = p->target.z;
        p->pos.w = p->target.w;
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            p->step++;
        }
        break;
    case 12:
        if ((p->animBusy & 1) == 0) {
            p->h4EE = 2;
            func_09ABD108_lobby_task(p, 0x419, 4, 0, 0);
            p->step++;
        }
        break;
    case 13:
        if (func_08864348((UnkObj_A_80 *)p->anim, 0, 110.0f)) {
            func_09AB5058_lobby_task(pl);
            p->step++;
        }
        break;
    case 14:
        if ((p->animBusy & 1) == 0) {
            p->timer = 30;
            p->step++;
        }
        break;
    case 15:
        p->timer--;
        if (p->timer <= 0) {
            D_09CFBBF0->unk4 = 0;
        }
        break;
    case 25:
        p->timer--;
        if (p->timer <= 0) {
            p->turnStep *= 2;
            p->turnTime /= 2;
            p->step++;
        }
        if (p->timer == 7) {
            func_09AF4958_lobby_task(p, 10, 2);
            func_08883988(D_08A62D8C, 7, 0x74, 0, func_08866284(p), 1, 0, 0, 0);
        }
        break;
    case 26:
        p->angle += p->turnStep;
        p->turnTime--;
        if (p->turnTime <= 0) {
            p->h488 = 1.5f;
            func_09ABD108_lobby_task(p, 0x3F4, 4, 0, 0);
            p->step++;
        }
        break;
    }
}
