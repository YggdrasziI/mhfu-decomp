/* unit_09B9AE38: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9AE38_game_task. The original keeps
 * registers across the calls of func_09B97AB0_game_task and func_09B97AD8_game_task,
 * which the compiler does only for static functions defined earlier in the same file:
 * the original file probably holds them too, with functions that do not match yet.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Elem {
    s16 h0;
    char pad2[0x10 - 2];
    Vec pos;            /* 0x10 */
    char pad20[0x60 - 0x20];
    Vec v60[2];
    Vec v80[2];
} Elem;

/* Copies of the functions of unit_09B97AB0.c and unit_09B97AD8.c, not in the image twice:
 * the build removes them and binds the calls to the others (decomp.toml
 * [compiler.extern_functions]). */
static f32 func_09B97AB0_game_task(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vsqrt.s S000, S000
        sv.s S000, 0(pr)
    }
    return r;
}

#define VPFXS_ABS .word 0xDC000FE4
#define VPFXS_TWO .word 0xDC00F0AA
#define VPFXS_NEG_Y .word 0xDC0200E4
#define VPFXT_ABS .word 0xDD000FE4
#define VPFXT_HALF .word 0xDD00F0FF
#define VPFXD_SAT_Y .word 0xDE000004
#define VFIM_S010_M1 .word 0xDF81BC00

static f32 func_09B97AD8_game_task(f32 y, f32 x) {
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


static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_x(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

#define RAD(a) (6.2831855f * ((360.0f * (f32)(a) / 65536.0f) / 360.0f))

extern f32 func_09B9B258_game_task(char *);

#define angle_of(y, x) ((s32)(0.5f + 65536.0f * func_09B97AD8_game_task(y, x) / 6.2831855f) & 0xFFFF)

static inline f32 ramp(s16 t) {
    if (t < 0) {
        return 0.0f;
    }
    if (t < 15) {
        return 100.0f * ((f32)t / 15.0f);
    }
    return 100.0f;
}

void func_09B9AE38_game_task(char *o, Elem *e, Elem *prev, Mtx *m, Vec *v, s32 mode)
{
    Vec d;
    f32 scale;
    s16 i;
    u32 yaw;
    u32 pitch;

    switch (e->h0) {
    case 0:
        e->pos.x = m->r[3].x;
        e->pos.y = m->r[3].y;
        e->pos.z = m->r[3].z;
        vec_copy(&m->r[2], &d);
        yaw = angle_of(d.x, d.z);
        pitch = angle_of(d.y, func_09B97AB0_game_task(d.x * d.x + d.z * d.z));
        v->x = 0.0f;
        v->y = 0.0f;
        v->z = 1.0f;
        vec_rot_x(v, RAD(*(s32 *)(o + 0x90)));
        vec_rot_y(v, RAD(yaw));
        e->v60[0].x = e->pos.x + 150.0f * v->x;
        e->v60[0].y = e->pos.y + 150.0f * v->y;
        e->v60[0].z = e->pos.z + 150.0f * v->z;
        return;
    case 1:
        scale = 300.0f * func_09B9B258_game_task(o);
        break;
    default:
        scale = ramp(*(s16 *)(o + 0xC2));
        break;
    }
    if ((s16)mode == 0) {
        for (i = 0; i < 2; i++) {
            vec_copy(v, &e->v80[i]);
            vec_copy(&prev->pos, &e->v60[i]);
        }
    } else {
        for (i = 0; i < 1; i++) {
            if (e->h0 == 1) {
                vec_copy(v, &e->v80[i]);
                vec_copy(&prev->pos, &e->v60[i]);
            } else {
                vec_copy(&e->v80[i + 1], &e->v80[i]);
                vec_copy(&e->v60[i + 1], &e->v60[i]);
            }
        }
        vec_copy(v, &e->v80[1]);
        vec_copy(&prev->pos, &e->v60[1]);
    }
    e->pos.x = e->v60[0].x + e->v80[0].x * scale;
    e->pos.y = e->v60[0].y + e->v80[0].y * scale;
    e->pos.z = e->v60[0].z + e->v80[0].z * scale;
}
