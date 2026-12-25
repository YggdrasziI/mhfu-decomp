#include "unk_player.h"
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09AFB0D0: 0x09AFB0D0-0x09AFB4F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFB0D0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;


typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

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
extern Unk09A4F0C4 *D_09A4F0C4;
extern s8 D_089AA1D2;
extern Unk08A62D8C *D_08A62D8C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09AF9E78_game_task(char *, s32);
extern void func_09AC8630_game_task(UnkObj_A *, s32, s32);
extern s32 func_09AFA0B8_game_task(UnkObj_A *);
extern void func_09AFAAB0_game_task(UnkObj_A *, u8, u16, u16);

static inline f32 vec_yaw(Vec *v) {
    vec_normalize(v);
    return atan2_vfpu(-v->z, v->x);
}

void func_09AFB0D0_game_task(char *p) {
    char *s;
    char *o;
    Vec d;

    s = p + 0x7A0;
    o = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    switch (((u8 *)p)[0x1D5]) {
    case 0:
        p[0x1D5] = ((u8 *)p)[0x1D5] + 1;
        p[0x280] = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 7, 8, 0);
        s[0x24] = 1;
        s[0x26] = 0;
        d.x = *(f32 *)(p + 0x200) - *(f32 *)(o + 0x200);
        d.y = 0.0f;
        d.z = *(f32 *)(p + 0x208) - *(f32 *)(o + 0x208);
        d.w = 0.0f;
        *(u16 *)(p + 0x320) = (u16)(s32)(0.5f + 65536.0f * vec_yaw(&d) / 6.2831855f) - 0x4000;
        func_08883988(D_08A62D8C, (u8)p[0x5F6], 0x1E, D_089AA1D2, func_08866284((UnkObj_A *)p), 0, 0, 0, 0);
        if ((u8)o[0x5EF] >= 7) {
            switch (*(u16 *)(p + 0x322) % 3) {
            case 0:
                func_09AF9E78_game_task(p, 3);
                func_09AC8630_game_task((UnkObj_A *)p, 0, 5);
                break;
            case 1:
                func_09AF9E78_game_task(p, 4);
                func_09AC8630_game_task((UnkObj_A *)p, 0, 7);
                break;
            case 2:
                func_09AF9E78_game_task(p, 5);
                func_09AC8630_game_task((UnkObj_A *)p, 0, 8);
                break;
            }
        } else {
            switch (*(u16 *)(p + 0x322) % 3) {
            case 0:
                func_09AF9E78_game_task(p, 0);
                break;
            case 1:
                func_09AF9E78_game_task(p, 2);
                break;
            case 2:
                func_09AF9E78_game_task(p, 1);
                break;
            }
        }
        break;
    case 1:
        s[0x26] = 0;
        func_09AFA0B8_game_task((UnkObj_A *)p);
        if ((u8)o[0x552] == 0) {
            func_09AFAAB0_game_task((UnkObj_A *)p, 0, 4, 0);
        } else if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            func_09AC8630_game_task((UnkObj_A *)p, 0, 4);
        }
        break;
    }
}
