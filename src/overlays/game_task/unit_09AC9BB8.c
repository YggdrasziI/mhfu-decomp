/* unit_09AC9BB8: 0x09AC9BB8-0x09ACB3E0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC9BB8_game_task.
 */
#include "unk_ground.h"
#include "unk_player.h"
#include "unk_game.h"

/* func_09AC9BB8_game_task (game_task.ovl, ULES01213)
 *
 * Picks a reference position and yaw from the task state (bone position and
 * VFPU atan2 of the bone's forward axis, or the stored position), then walks
 * the four player slots and sets or clears their bit in the byte at +0x513.
 * Structure and member names are hypotheses.
 */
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

typedef struct Lim {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    u16 h10;
} Lim;

typedef struct Ent {
    char pad0[4];
    u32 flags;
    char pad8[0x280 - 0x8];
    u8 b280;
    char pad281[0x298 - 0x281];
    u8 b298;
    char pad299;
    u16 h29A;
    char pad29C[0x111C - 0x29C];
    u32 flags111C;
} Ent;

typedef struct Task {
    char pad0[0x1E8];
    u8 kind;
    char pad1E9[0x1F4 - 0x1E9];
    s32 ang;
    char pad1F8[0x200 - 0x1F8];
    f32 x;
    f32 y;
    f32 z;
    char pad20C[0x29A - 0x20C];
    u16 h29A;
    char pad29C[0x2C4 - 0x29C];
    s32 w2C4;
    char pad2C8[0x4B6 - 0x2C8];
    u8 b4B6;
    char pad4B7[2];
    u8 b4B9;
    char pad4BA[0x503 - 0x4BA];
    u8 b503;
    char pad504[0x513 - 0x504];
    u8 b513;
    u16 h514[4];
    char pad51C[0x554 - 0x51C];
    s32 w554[4];
    char pad564[0x644 - 0x564];
    Lim *lim;
    char pad648[0x668 - 0x648];
    f32 f668[4];
    char pad678[0x698 - 0x678];
    u16 h698[4];
} Task;

typedef struct Arg {
    Vec *pos;
    Vec *q;
    s32 ang;
    u16 h;
} Arg;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09D1A060 *D_09D1A060;

extern void func_08865F24(Task *, Vec *, s16);
extern char *func_0886421C(char *, int);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09AD3DF8_game_task(Task *, Arg *);
extern s32 func_09ADA6B0_game_task(Task *, Ent *);
extern s32 func_09AB9FC8_game_task(Task *, u8, Vec *, s32);
extern s32 func_09C403C0(Unk09D1A060 *, Task *, Vec *, Vec *, Vec *, u16);
extern s32 func_09AD40E8_game_task(Task *, Arg *);
extern s32 *func_09AD2B18_game_task(Task *, u8, s32);
extern void func_09AD29F8_game_task(Task *, s32, s32, u8);

static inline void to_world(Vec *src, Vec *dst, char *mtx) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        lv.q C230, 0x30(mtx)
        vcst.s S003, 0
        vtfm3.t C000, E200, C100
        vadd.t C000, C000, C230
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    dst->w = w;
    dst->z = z;
    dst->y = y;
    dst->x = x;
}

static inline void vec_load(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

/* The compiler's assembler has no syntax for these prefixes and constant. */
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

static inline f32 yaw_of(Vec *out, char *m) {
    return atan2_vfpu(-(out->z - *(f32 *)(m + 0x108)), out->x - *(f32 *)(m + 0x100));
}

#define BONE_ANG(P, K)                                                            \
    {                                                                          \
        Vec v;                                                                 \
        Vec out;                                                               \
        char *m;                                                               \
        func_08865F24(o, P, K);                                             \
        m = func_0886421C((char *)o + 0x80, K);                                \
        vec_set(&v, 0.0f, 0.0f, 1.0f, 1.0f);                                   \
        to_world(&v, &out, m + 0xD0);                                          \
        ang = (u16)((u16)(s32)(0.5f + 65536.0f * yaw_of(&out, m) / 6.2831855f) + 0x4000); \
    }

#define STORED_POS(P)                                                           \
    (P)->x = o->x;                                                              \
    (P)->y = 100.0f + o->y;                                                     \
    (P)->z = o->z;                                                              \
    ang = o->ang;

void func_09AC9BB8_game_task(Task *o) {
    Arg st;
    Vec pos;
    Vec out;
    Vec q;
    Vec t;
    Lim *lim;
    f32 l0;
    f32 l1;
    f32 l2;
    f32 l3;
    u16 h;
    s32 i;
    Ent *e;
    s32 ang;
    s32 bit;
    f32 d;
    f32 f;
    s32 *r;

    if (o->b4B6 != 0) {
        o->b513 = 0;
        return;
    }
    o->w2C4 = 0;
    switch (o->kind) {
    case 0x1: case 0x2A: case 0x25: case 0xB: case 0x29: case 0x31: case 0x6:
    case 0x26: case 0x8: case 0xE: case 0x2B: case 0xF: case 0x2D: case 0x11:
    case 0x2F: case 0x14: case 0x27: case 0x15: case 0x2E: case 0x16: case 0x1A:
    case 0x2C: case 0x22: case 0x28: case 0x4E:
        BONE_ANG(&pos, 0x22)
        break;
    case 0x2: case 0x24: case 0x47:
        BONE_ANG(&pos, 0x33)
        break;
    case 0x7: case 0x32:
        BONE_ANG(&pos, 0x23)
        break;
    case 0x9: case 0x17: case 0x39: case 0x4F:
        STORED_POS(&pos)
        break;
    case 0x33: case 0x54: case 0x34: case 0x55: case 0x35: case 0x59: case 0x3D:
    case 0x3E:
        BONE_ANG(&pos, 0x12)
        break;
    case 0x36: case 0x3C: case 0x40: case 0x41:
        BONE_ANG(&pos, 0x25)
        break;
    case 0x3B:
        BONE_ANG(&pos, 0x25)
        break;
    case 0x4B: case 0x51:
        BONE_ANG(&pos, 0x24)
        break;
    case 0x4C: case 0x58:
        BONE_ANG(&pos, 0x20)
        break;
    default:
        STORED_POS(&pos)
        break;
    }
    lim = o->lim;
    l0 = lim->f0;
    l1 = lim->f4;
    l2 = lim->f8;
    l3 = lim->fC;
    h = lim->h10;
    st.pos = &pos;
    st.ang = ang;
    st.h = h;
    if (o->kind == 0x4C || o->kind == 0x58) {
        st.h = 0x2AAB;
    }
    func_09AD3DF8_game_task(o, &st);
    for (i = 0; i < 4; i++) {
        e = (Ent *)func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if (e->b298 == 3) {
            goto clear;
        }
        if (o->h29A != e->h29A) {
            goto clear;
        }
        if ((s32)((e->flags & 1) != 0) == 0) {
            goto clear;
        }
        if ((u8)func_09ADA6B0_game_task(o, e) == 1) {
            goto clear;
        }
        if ((s32)((e->flags111C & 0x200) != 0) != 0) {
            u8 mask = ~(1 << i);
            o->h514[i] = 0;
            o->b503 &= mask;
            o->w554[i] = 0;
            goto clear;
        }
        func_09AB9FC8_game_task(o, (u8)i, &t, 1);
        d = t.y - o->y;
        if (l2 != 0.0f && d > 0.0f && d > l2) {
            goto clear;
        }
        if (l3 != 0.0f && d < 0.0f && -d > l3) {
            goto clear;
        }
        f = o->f668[i];
        if (l0 != 0.0f && f > l0) {
            goto clear;
        }
        if (l1 != 0.0f && f < l1) {
            goto clear;
        }
        if ((u16)((o->h698[i] + h - ang) & 0xFFFF) > (s32)(h * 2)) {
            goto clear;
        }
        if (e->b280 == 1) {
            vec_load(&q, t.x, 50.0f + t.y, t.z, 0.0f);
        } else {
            vec_load(&q, t.x, 170.0f + t.y, t.z, 0.0f);
        }
        st.q = &q;
        if (o->kind != 0x38) {
            if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
                if ((u8)func_09C403C0(D_09D1A060, o, &pos, &q, &out, 0x4100) == 1) {
                    goto clear;
                }
            } else {
                if ((u8)func_09C403C0(D_09D1A060, o, &pos, &q, &out, 0x100) == 1) {
                    goto clear;
                }
            }
        }
        if ((u8)func_09AD40E8_game_task(o, &st) == 1) {
            goto clear;
        }
        bit = 1 << i;
        if ((o->b513 & bit) == 0) {
            if (o->b4B9 == 0) {
                r = func_09AD2B18_game_task(o, 0, (u8)i);
                func_09AD29F8_game_task(o, r[0], r[1], (u8)i);
            }
        }
        o->b513 |= (u8)bit;
        continue;
    clear:
        o->b513 &= (u8)~(1 << i);
    }
}
