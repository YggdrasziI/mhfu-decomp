/* unit_09AC4938: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4938_lobby_task.
 */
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

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern char *D_089CC438;
extern s32 D_09A4F0C4;
extern char *D_09CFBBF0;
extern char *D_09B23940_lobby_task;
extern char *func_088DCEBC(s32, u8);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);

static inline void mtx_rot_y(Mtx *m, f32 a) {
    f32 *pa = &a;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *dst, Mtx *mtx, Vec *src) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_sub(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void set_statep(char *g, s32 v) {
    *(s32 *)(g + 8) = v;
}

static inline s32 heading(Vec *p, Vec *q) {
    Vec v;

    v.x = p->x - q->x;
    v.y = 0.0f;
    v.z = p->z - q->z;
    v.w = 0.0f;
    vec_normalize(&v);
    return (s32)(0.5f + 65536.0f * atan2_vfpu(-v.z, v.x) / 6.2831855f) & 0xFFFF;
}

static inline u8 flag1000(char *p) {
    return (*(u32 *)(p + 0x614) & 0x1000) != 0;
}

static inline u8 playing(char *p) {
    return (*(u16 *)(p + 0xBC) & 1) != 0;
}

void func_09AC4938_lobby_task(char *obj) {
    char *pl;

    pl = func_088DCEBC(D_09A4F0C4, *(u8 *)(D_089CC438 + 0x28));
    if (*(u8 *)(obj + 0x1D5) >= 4 && *(s32 *)(D_09CFBBF0 + 8) == 4) {
        if (*(u8 *)(obj + 0x1D5) == 4) {
            switch (*(s8 *)(D_09B23940_lobby_task + 6)) {
            case 0:
                func_09ABD108_lobby_task(obj, 0x446, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0x15;
                break;
            case 1:
                func_09ABD108_lobby_task(obj, 0x42E, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0x15;
                break;
            case 2:
                func_09ABD108_lobby_task(obj, 0x3EB, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0xA;
                break;
            default:
                func_09ABD108_lobby_task(obj, 0x407, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0x15;
                break;
            }
        }
        set_statep(D_09CFBBF0, 5);
    }
    switch (*(u8 *)(obj + 0x1D5)) {
    case 0:
        *(u8 *)(D_09CFBBF0 + 4) = 1;
        *(u8 *)(obj + 0x4EE) = 0;
        func_09ABD108_lobby_task(obj, 0x3E9, 4, 0, 0);
        *(f32 *)(obj + 0x200) = 7730.0f;
        *(f32 *)(obj + 0x204) = 110.0f;
        *(f32 *)(obj + 0x208) = 9580.0f;
        *(s32 *)(obj + 0x1F4) = 0x8000;
        *(f32 *)(obj + 0x2CC) = *(f32 *)(obj + 0x204);
        (*(u8 *)(obj + 0x1D5))++;
        break;
    case 1:
        if (*(s32 *)(D_09CFBBF0 + 8) == 1) {
            func_09ABD108_lobby_task(obj, 0x445, 4, 0, 0);
            (*(u8 *)(obj + 0x1D5))++;
        }
        break;
    case 2:
        if (flag1000(pl) == 1) {
            vec_sub((Vec *)(pl + 0x200), (Vec *)(obj + 0x200), (Vec *)(obj + 0x4B0));
            *(s16 *)(obj + 0x4D4) = *(s32 *)(pl + 0x1F4);
            (*(u8 *)(obj + 0x1D5))++;
        }
        break;
    case 3:
        if (flag1000(pl) == 0) {
            *(f32 *)(obj + 0x200) = 8250.0f;
            *(f32 *)(obj + 0x204) = 105.0f;
            *(f32 *)(obj + 0x208) = 9600.0f;
            *(s32 *)(obj + 0x1F4) = 0x8E39;
            (*(u8 *)(obj + 0x1D5))++;
        } else {
            Mtx m;
            Vec off;
            f32 ang;
            s16 d;

            d = *(s32 *)(pl + 0x1F4) - *(s16 *)(obj + 0x4D4);
            ang = 9.58738019107841e-05f * (f32)(d & 0xFFFF);
            mtx_rot_y(&m, ang);
            vec_xform(&off, &m, (Vec *)(obj + 0x4B0));
            vec_add(&off, (Vec *)(pl + 0x200), (Vec *)(obj + 0x200));
            *(s32 *)(obj + 0x1F4) = heading((Vec *)(obj + 0x200), (Vec *)(pl + 0x200));
        }
        break;
    case 4:
        if (*(s32 *)(D_09CFBBF0 + 8) == 3) {
            switch (*(s8 *)(D_09B23940_lobby_task + 6)) {
            case 0:
                func_09ABD108_lobby_task(obj, 0x446, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0x15;
                break;
            case 1:
                func_09ABD108_lobby_task(obj, 0x42E, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0x15;
                break;
            case 2:
                func_09ABD108_lobby_task(obj, 0x3EB, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0xA;
                break;
            default:
                func_09ABD108_lobby_task(obj, 0x407, 4, 0, 0);
                *(u8 *)(obj + 0x1D5) = 0x15;
                break;
            }
        }
        break;
    case 0xA:
        if (!playing(obj)) {
            func_09ABD108_lobby_task(obj, 0x3E9, 0, 0, 0);
            func_09ABD108_lobby_task(obj, 0x3EB, 4, 0, 0);
        }
        *(u8 *)(D_09CFBBF0 + 4) = 0;
        break;
    case 0x14:
        if (!playing(obj)) {
            func_09ABD108_lobby_task(obj, 0x3E9, 4, 0, 0);
            (*(u8 *)(obj + 0x1D5))++;
        }
        break;
    case 0x15:
        *(u8 *)(D_09CFBBF0 + 4) = 0;
        break;
    }
}
