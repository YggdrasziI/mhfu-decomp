/* unit_09AB2758: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB2758_lobby_task.
 */
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct Menu {
    s32 unk0; /* 0x0 */
    s32 unk4;
    u8 unk8; /* 0x8 */
} Menu;

typedef struct Slot {
    u16 item[4];
} Slot;

typedef struct Ent10 {
    u16 item;
    char pad2[0xE];
} Ent10;

typedef struct EntC {
    u16 item;
    char pad2[0xA];
} EntC;

typedef struct Ent28 {
    u16 item;
    char pad2[0x26];
} Ent28;

/* Save data at +0x6A238. */
typedef struct Stock {
    char pad0[4];
    u8 unk4; /* 0x4, 1-based */
    u8 unk5; /* 0x5, 1-based */
    char pad6[2];
    Slot a[5];    /* 0x8 */
    Slot b[5];    /* 0x30 */
    Ent10 c[3];   /* 0x58 */
    EntC d[3];    /* 0x88 */
    char padAC[8];
    Ent28 e[1];   /* 0xB4 */
} Stock;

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

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A62D90;
extern u16 D_089ACA8E;
extern Menu *D_09B22D70_lobby_task;
extern char *D_09A0FDC4;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09AAF0B0_lobby_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08885E3C(char *, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(char *, char *);
extern void func_09A78AF8_lobby_task(char *);

/* Checks a stock entry at the key frame: message when it is empty, else opens its menu. */
void func_09AB2758_lobby_task(UnkObj_A *o) {
    Stock *s = (Stock *)((char *)D_089CC438 + 0x6A238);
    s32 i = s->unk5 - 1;
    Vec v;

    v.x = *(f32 *)((char *)o + 0x650) - o->unk200;
    v.y = 0.0f;
    v.z = *(f32 *)((char *)o + 0x658) - o->unk208;
    v.w = 0.0f;
    vec_normalize(&v);
    *(u16 *)((char *)o + 0x320) = (u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) + 0x4000;

    switch (o->unk1D5) {
    case 0:
        func_088D5C74(o, 0x739, -0xE, 0);
        o->unk1D7 = 0;
        o->unk1D5 += 1;
        break;
    case 1:
    default:
        if (func_08864348(o->unk80, 0, 90.0f)) {
            if (s->d[i].item == 0) {
                func_08885E3C(D_08A62D90, 0x18F9);
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8E));
                o->unk1D7 = 1;
            }
        }
        if ((o->unkBC & 1) == 0) {
            if (o->unk1D7 == 0) {
                D_09B22D70_lobby_task->unk8 = 1;
                func_09A78AF8_lobby_task(D_09A0FDC4);
            } else {
                D_09B22D70_lobby_task->unk0 = 0;
                D_09B22D70_lobby_task->unk8 = 0;
            }
            func_09AAF0B0_lobby_task(o, 0, 10, 0);
        }
        break;
    }
}
