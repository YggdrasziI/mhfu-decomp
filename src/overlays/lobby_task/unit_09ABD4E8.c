/* unit_09ABD4E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABD4E8_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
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

    dist3(b, a, &r);
    return r;
}


typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

static inline s32 vec_yaw(Vec *v) {
    return ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(-v->z, v->x) / 6.2831855f) + 0x4000) & 0xFFFF;
}

static inline f32 to_rad(u32 a) {
    f32 r = 3.1415927f * (360.0f * a / 65536.0f) / 180.0f;

    if (r > 3.1415927f) {
        r += -6.2831855f;
    }
    return r;
}

extern char *D_089CBBE4;
extern u8 D_09B08658_lobby_task;

extern void func_088140C4(char *, Vec *);
extern u16 func_088147C8(char *);

void func_09ABD4E8_lobby_task(char *self) {
    Vec pos;
    IVec rot;
    Vec pos2;
    Vec v;
    f32 range;
    f32 dist;
    s32 ang;

    if (*(u8 *)(self + 0x4E9) & 4) {
        func_088140C4(D_089CBBE4, &pos);
        rot.x = 0;
        rot.y = func_088147C8(D_089CBBE4);
        rot.z = 0;
        rot.w = 0;
        v.x = *(f32 *)(self + 0x200) - pos.x;
        v.y = 0.0f;
        v.z = *(f32 *)(self + 0x208) - pos.z;
        v.w = 0.0f;
        vec_normalize(&v);
        ang = vec_yaw(&v);
        if (180.0f * to_rad((ang - rot.y) & 0xFFFF) / 3.1415927f >= 0.0f && (*(s32 *)(self + 4) & 2)) {
                if (vec_dist((Vec *)(self + 0x200), &pos) >= 2264.9875f) {
                    *(u8 *)(self + 0x4E9) |= 2;
                } else {
                    *(u8 *)(self + 0x4E9) &= ~2;
                }
        } else {
            *(u8 *)(self + 0x4E9) |= 2;
        }
    }
    if ((*(u8 *)(self + 0x4E9) & 0x10) || (*(u8 *)(self + 0x4E9) & 0x20)) {
        func_088140C4(D_089CBBE4, &pos2);
        dist = vec_dist((Vec *)(self + 0x200), &pos2);
        if (*(u8 *)(self + 0x4E9) & 0x10) {
            range = 2000.0f;
        } else if (*(u8 *)(self + 0x4E9) & 0x20) {
            range = 3000.0f;
        }
        if (dist < range) {
            if (*(u8 *)(self + 0x230) <= 255 - D_09B08658_lobby_task) {
                *(u8 *)(self + 0x230) += D_09B08658_lobby_task;
            } else {
                *(u8 *)(self + 0x230) = 255;
            }
        } else {
            if (*(u8 *)(self + 0x230) >= D_09B08658_lobby_task) {
                *(u8 *)(self + 0x230) -= D_09B08658_lobby_task;
            } else {
                *(u8 *)(self + 0x230) = 0;
            }
        }
    }
}
