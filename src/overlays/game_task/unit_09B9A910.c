/* unit_09B9A910: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9A910_game_task.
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

typedef struct Ent {
    u8 b0;
    u8 b1;
    char pad2[0x10 - 0x2];
    Vec pos;            /* 0x10 */
    char pad20[0x40 - 0x20];
    f32 f40;
    char pad44[0x48 - 0x44];
    f32 f48;
    char pad4C[0x4E - 0x4C];
    u16 h4E;
    u16 h50;
    u16 h52;
    char pad54[0x58 - 0x54];
    s16 h58;
    char pad5A;
    u8 b5B;
} Ent;

typedef struct Owner {
    char pad0[0x1E8];
    u8 type;            /* 0x1E8 */
    char pad1E9[0x220 - 0x1E9];
    f32 f220;
    f32 f224;
    f32 f228;
} Owner;

typedef struct Obj {
    char pad0[0xD];
    u8 kind;            /* 0x0D */
    char padE[0x10 - 0xE];
    Owner *own;         /* 0x10 */
    char pad14[0x40 - 0x14];
    Vec v40;
    Vec v50;
    char pad60[0x8B - 0x60];
    u8 b8B;
    char pad8C[0x90 - 0x8C];
    s32 w90;
    s32 w94;
} Obj;

typedef struct Row3 { f32 f; f32 pad[2]; } Row3;
extern u8 D_09C0AAB0_game_task[];
extern Row3 D_09C0AAC8_game_task[];
extern Row3 D_09C0AACC_game_task[];
extern Row3 D_09C0AAD0_game_task[];
extern Mtx *func_08865F68(Owner *, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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
static inline f32 sqrt_vfpu(f32 x) {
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

#define angle_of(y, x) ((u16)(s32)(0.5f + 65536.0f * atan2_vfpu(y, x) / 6.2831855f))

#define RAD(a) (6.2831855f * ((360.0f * (f32)(a) / 65536.0f) / 360.0f))

void func_09B9A910_game_task(Obj *o)
{
    Vec v;
    Mtx *m;
    u16 *t = (u16 *)((char *)o + 0xE0);

    m = func_08865F68(o->own, D_09C0AAB0_game_task[o->kind]);
    v.x = D_09C0AAC8_game_task[o->kind].f;
    v.y = D_09C0AACC_game_task[o->kind].f;
    v.z = D_09C0AAD0_game_task[o->kind].f;
    vec_xform(m, &v, &v);
    vec_add(&o->v40, &m->r[3], &v);
    vec_copy(&o->v40, &o->v50);
    o->w94 = t[2] + angle_of(m->r[2].x, m->r[2].z);
    switch (o->kind) {
    case 0:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 700.0f * o->own->f228;
        vec_rot_y(&v, RAD(o->w94));
        o->v50.x += v.x;
        o->v50.y += v.y;
        o->v50.z += v.z;
        break;
    case 10:
        o->w90 = t[1] + angle_of(m->r[2].y, sqrt_vfpu(m->r[2].x * m->r[2].x + m->r[2].z * m->r[2].z));
        break;
    }
}
