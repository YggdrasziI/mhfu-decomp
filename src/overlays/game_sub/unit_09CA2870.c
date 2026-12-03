/* unit_09CA2870: 0x09CA2870-0x09CA3938, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA2870_game_sub.
 */

/* func_09CA2870_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of an effect: the 0x80-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives scale,
 * angle and colour; kinds 0 and 11 aim the part at the origin (VFPU sqrt,
 * atan2, normalize and rotations). Names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the pitch/yaw helpers wrap the
 * sqrt/atan2 inlines one level deeper (their temporaries sit below the
 * rotation temporaries); the matrix order goes through the `order` local;
 * the alpha factor is a u16 local (doubled 0x4F000000 compare) computed from
 * an f32 copy of h0; `mode` is set before the float24 value; both `% 15`
 * values are computed before the two GE stores.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Part {
    s16 h0;
    s16 h2;
    s16 h4;
    u16 h6;
    u16 h8;
    u16 hA;
    char padC[4];
    f32 s;
    char pad14[4];
    Col col;
    char pad1C[0x14];
    Vec v;
    char pad40[0x20];
    Vec pos;
    char pad70[0x10];
} Part;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[0x3B];
    Part parts[8];
    u8 b460;
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern char *D_089CBBE4;
extern char *D_09D19760_game_sub;
extern char *D_09A4F0D0;

extern s32 func_088DE060(char *, u8);
extern f32 func_09CA5D20_game_sub(Obj *);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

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

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TOU16(r) ((u16)(s32)(0.5f + 65536.0f * (r) / 6.2831855f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

static inline u16 pitch(Vec *d) {
    return TOU16(atan2_vfpu(d->y, sqrt_vfpu(d->x * d->x + d->z * d->z)));
}

static inline u16 yaw(Vec *v) {
    return TOU16(atan2_vfpu(-v->z, v->x));
}

#define AIM(org, pos, rot) { \
    Vec d; \
    Vec v; \
    d.x = (org)->x - (pos)->x; \
    d.y = (org)->y - (pos)->y; \
    d.z = (org)->z - (pos)->z; \
    (rot)->x = ANG((u32)pitch(&d)); \
    v.x = (pos)->x - (org)->x; \
    v.y = 0.0f; \
    v.z = (pos)->z - (org)->z; \
    v.w = 0.0f; \
    vec_normalize(&v); \
    (rot)->y = ANG(yaw(&v) + 0x4000); \
}

#define FB16 fb = (f32)(p->h2 & 0xF) / 16.0f

void func_09CA2870_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    f32 fb2;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Vec org;
    Part *p;
    u16 k;
    s16 mode;
    s32 order;
    char *g;
    f32 s;
    s8 idx;
    char *tex;
    char *pal;

    p = &o->parts[a1->idx];
    k = 1;
    idx = func_088DE060(D_09A4F0D0, o->b460);
    g = D_09D19760_game_sub;
    tex = g + (u8)idx * 0x20 + 0x194A0;
    pal = g + (u8)idx * 0x10 + 0x19A20;
    s = func_09CA5D20_game_sub(o);
    scale.x = s * (p->v.x * p->s);
    scale.y = s * (p->v.y * p->s);
    scale.z = s * (p->v.z * p->s);
    switch (o->kind) {
    case 0:
        rot.z = ANG((u32)p->hA);
        order = 3;
        func_08861E9C(&scale, &rot, &a1->pos, order, &m);
        {
            f32 h = p->h0;
            u16 al = p->col.c.b3 * (1.0f - 0.5f * (h / 8.0f));
            col.w = p->col.w;
            col.c.b3 = al;
        }
        if (p->h4 < 0) {
            k = 2;
            switch (p->h0) {
            case 0:
                org.z = 0.0f;
                org.y = 0.0f;
                org.x = 0.0f;
                AIM(&org, &p->pos, &rot);
                rot_x(&m, rot.x);
                rot_y(&m, rot.y);
                mode = 2;
                FB16;
                GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
                break;
            default:
                mul33(&m, &m, (Mtx *)(D_089CBBE4 + 0xC80));
                fb2 = 0.25f * (f32)((p->h2 % 15) & 3);
                fb = 0.25f * (f32)((p->h2 % 15) >> 2);
                GE_PUT((*(u32 *)&fb2 >> 8) | 0x4A000000);
                GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
                mode = 0;
                break;
            }
        } else {
            mul33(&m, &m, (Mtx *)(D_089CBBE4 + 0xC80));
            mode = 1;
        }
        break;
    case 11:
        rot.z = ANG((u32)p->hA);
        order = 3;
        func_08861E9C(&scale, &rot, &a1->pos, order, &m);
        org.z = 0.0f;
        org.y = 0.0f;
        org.x = 0.0f;
        col.w = p->col.w;
        AIM(&org, &p->pos, &rot);
        switch (p->h0) {
        case 0:
            rot_x(&m, rot.x);
            rot_y(&m, rot.y);
            mode = 4;
            FB16;
            GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
            k = 2;
            break;
        default:
            rot_x(&m, rot.x + ANG((u32)p->h6));
            rot_y(&m, rot.y + ANG((u32)p->h8));
            mode = 9;
            break;
        }
        break;
    }
    GE_PUT(0xE7000001);
    func_08861D7C(tex, pal, &m, mode, k, col);
    GE_PUT(0xE7000000);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}
