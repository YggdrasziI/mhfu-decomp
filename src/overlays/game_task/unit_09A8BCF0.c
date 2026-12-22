/* unit_09A8BCF0: 0x09A8BCF0-0x09A8C0B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8BCF0_game_task.
 */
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

typedef struct Task {
    char pad0[0x1D5];
    u8 unk1D5;
    char pad1D6[0x1E6 - 0x1D6];
    u16 unk1E6;
    char pad1E8[0x1F4 - 0x1E8];
    s32 unk1F4;
    char pad1F8[0x200 - 0x1F8];
    f32 unk200;
    f32 unk204;
    f32 unk208;
    char pad20C[0x414 - 0x20C];
    s32 unk414;
    char pad418[0x49E - 0x418];
    u16 unk49E;
    char pad4A0[0x565 - 0x4A0];
    u8 unk565;
    char pad566[0x10F6 - 0x566];
    s16 unk10F6;
    char pad10F8[0x114A - 0x10F8];
    u8 unk114A;
} Task;

typedef struct Entry {
    u8 b0;
    char pad[0x1F];
} Entry;

extern Unk089CC438 *D_089CC438;
extern char *D_09A4F060;
extern Entry D_09CE2150[];

extern void func_088D5C74(Task *, s32, s32, s32);
extern void func_08865CEC(Task *, s16);
extern void func_09A6F4C0_game_task(Task *, s32, s16, s16);
extern void func_09A677F8_game_task(Task *, s32, s32, s32);
extern void func_088DAA54(Task *);
extern u8 func_0884FA5C(char *, s32);

static inline u8 area_ready(void) {
    char *g = D_09A4F060;
    if (*(u8 *)(g + 0xA2C8) == 1 && (s32)(D_09CE2150[*(u16 *)(g + 0x288)].b0 == 1) == 1) {
        return 1;
    }
    return 0;
}

void func_09A8BCF0_game_task(Task *t) {
    switch (t->unk1D5) {
    case 0:
        t->unk1D5++;
        func_088D5C74(t, 0x26C, 6, 0);
        func_08865CEC(t, 0);
        func_09A6F4C0_game_task(t, 0, 0, 0);
        t->unk414 = 0x3C;
        return;
    case 1:
        break;
    }
    if (t->unk414 > 0) {
        t->unk414--;
    }
    if ((s32)(t->unk1E6 == D_089CC438->unk28) == 1) {
        if (t->unk414 == 0) {
            if (t->unk49E >= 0x28 || func_0884FA5C((char *)D_089CC438, 1) == 1) {
                func_09A677F8_game_task(t, 0, 4, 0);
            } else if (t->unk565 != 0) {
                func_088DAA54(t);
            } else if (area_ready() == 1 && t->unk114A == 0) {
                Vec v;
                Vec *p = (Vec *)(*(char * volatile *)&D_09A4F060 + 0x22D8 + 0x7FF8);
                f32 a;
                u16 d;
                v.x = p->x - t->unk200;
                v.y = 0.0f;
                v.z = p->z - t->unk208;
                v.w = 0.0f;
                vec_normalize(&v);
                a = atan2_vfpu(-v.z, v.x);
                d = t->unk1F4 - (u16)((u16)(s32)(0.5f + 65536.0f * a / 6.2831855f) + 0x4000);
                if (d <= 0x1800 || d >= 0xE800) {
                    t->unk114A = 1;
                    t->unk10F6 = 0x12C;
                }
            }
        }
    }
}
