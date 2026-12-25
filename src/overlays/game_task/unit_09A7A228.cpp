/* unit_09A7A228: 0x09A7A228-0x09A7AC08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7A228_game_task.
 */
#include "unk_ground.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09A7A228_game_task: twelve-step state machine on the byte at
 * +0x120C (jump table). Names and structures are hypotheses read from the
 * code.
 *
 * Speed setting. Owns the jump table 0x09C0C590 (12 words). The 0.0f kept
 * in $f2 from the prologue is a function-level local used by case 0 and
 * case 10 only (cases 1 and 3 store a literal 0.0f). Stack slots: the
 * horizontal distance and the angle conversion are inline helpers (their
 * locals go below the function's), mtx_euler is reached through one more
 * inline level so its float slots sit below the distance results.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

struct Obj {
    void *vtbl;
    u32 u4;
    char pad8[0x78];
    char sub80[0x3C];
    u16 uBC;
    char padBE[0x136];
    s32 u1F4;
    char pad1F8[0x8];
    Vec pos;        /* 0x200 */
    Vec pos2;       /* 0x210 */
    f32 f220;
    char pad224[0x1C];
    f32 f240;
    f32 f244;
    f32 f248;
    char pad24C[0x8];
    f32 f254;
    char pad258[0x1E];
    u8 u276;
    char pad277[0x9];
    u8 u280;
    char pad281[0xF];
    char c290[0x10];
    char c2A0[0x1A];
    s16 h2BA;
    char pad2BC[0x10];
    f32 f2CC;
    char pad2D0[0x54];
    u16 h324;
    char pad326[0x38];
    s16 h35E;
    char pad360[0xBE];
    s16 h41E;
    char pad420[0xCFC];
    u32 u111C;
    char pad1120[0xB0];
    f32 f11D0;
    char pad11D4[0x38];
    u8 state;       /* 0x120C */
    char pad120D[0x7];
    Obj *parent;    /* 0x1214 */
    char pad1218[0x19C];
    s16 h13B4;
    char pad13B6[0x13];
    u8 u13C9;
    u8 u13CA;
    u8 u13CB;
    char pad13CC[0x230];
    s16 h15FC;
};

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68(s32);
};

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    vec_copy(&a, p);
    vec_copy(&b, q);
    a.y = 0.0f;
    b.y = 0.0f;
    return vec_dist(&a, &b);
}

static inline f32 dist_xz_y(Vec *p, Vec *q, f32 y) {
    Vec a;
    Vec b;
    vec_copy(&a, p);
    vec_copy(&b, q);
    a.y = y;
    b.y = y;
    return vec_dist(&a, &b);
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline void mtx_euler2(Mtx *m, float x, float y, float z) {
    mtx_euler(m, x, y, z);
}

static inline void mtx_rot(Mtx *m, s32 x, s32 y, s32 z) {
    Vec fv;
    fv.x = a2r(x);
    fv.y = a2r(y);
    fv.z = a2r(z);
    fv.w = 0.0f;
    mtx_identity(m);
    mtx_euler2(m, fv.x, fv.y, fv.z);
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;

extern void func_09A75930_game_task(Obj *, s32, s32, s32);
extern void func_09A77750_game_task(Obj *, u8);
extern void func_09A87030_game_task(Obj *);
extern void func_09A85BD8_game_task(Obj *);
extern void func_09A85718_game_task(Obj *);
extern s32 func_09A85200_game_task(Obj *, Vec *, s32, u8);
extern u8 func_09A872D8_game_task(Obj *);
extern s32 func_09C3E598(Unk09D1A060 *, Obj *, char *, char *, f32 *, char *, s32 *);
extern u8 func_08864408(char *, s32, f32);
extern void func_09C60E48(Obj *, s32, u8, Vec *, f32);
extern void func_09C60CA0(Obj *, s32, s32, s32, s32, f32);

void func_09A7A228_game_task(Obj *o) {
    f32 zero = 0.0f;

    switch (o->state) {
    case 0: {
        if (dist_xz_y(&o->pos, &o->parent->pos, zero) <= 190.0f) {
            func_09A75930_game_task(o, 0x418, 4, 0);
            o->h35E = 30000;
            func_09A87030_game_task(o);
            func_09A85BD8_game_task(o);
            o->state = 9;
        } else if ((s32)((o->u4 & 2) != 0) == 1) {
            func_09A75930_game_task(o, 0x3F7, 4, 0);
            o->state = 1;
        } else {
            o->h35E = 30000;
            o->h2BA = 30000;
            o->u276 = 1;
            o->u13C9 = 0;
            o->u13CA = 0;
            o->u111C |= 0x200;
            o->u111C |= 0x400;
            o->state = 3;
        }
        o->h15FC = 0;
        break;
    }
    case 1: {
        func_09A85200_game_task(o, &o->parent->pos, (s32)(1536.0f * o->f11D0), 0);
        if (dist_xz(&o->pos, &o->parent->pos) <= 190.0f) {
            func_09A75930_game_task(o, 0x418, 4, 0);
            o->h35E = 30000;
            func_09A87030_game_task(o);
            func_09A85BD8_game_task(o);
            o->state = 9;
        } else if (o->h13B4 == 90) {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->h35E = 30000;
            o->h2BA = 30000;
            o->state = 2;
        }
        break;
    }
    case 2:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        o->u276 = 1;
        o->u13C9 = 0;
        o->u13CA = 0;
        o->u111C |= 0x200;
        o->u111C |= 0x400;
        o->state = 3;
        break;
    case 3: {
        Vec in;
        Vec out;
        IVec ang;
        Mtx m;
        s32 res;
        Vec *pp;
        func_09A85200_game_task(o, &o->parent->pos, (s32)(4096.0f * o->f11D0), 0);
        if ((u8)func_09A872D8_game_task(o) == 1) {
            o->f240 = 0.0f;
            o->f248 = 0.0f;
            break;
        }
        ang.x = 0;
        ang.y = o->u1F4;
        ang.z = 0;
        ang.w = 0;
        mtx_rot(&m, ang.x, ang.y, ang.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * o->f11D0;
        vec_xform(&in, &m, &out);
        o->f240 = out.x;
        o->f248 = out.z;
        pp = &o->parent->pos;
        if (!(dist_xz(&o->pos, pp) <= 190.0f)) {
            break;
        }
        o->pos2.x = pp->x;
        o->pos2.y = pp->y;
        o->pos2.z = pp->z;
        o->pos2.w = pp->w;
        o->pos.y = o->parent->pos.y;
        o->f240 = o->pos.x - o->pos2.x;
        o->f248 = o->pos.z - o->pos2.z;
        o->u13CA = 1;
        func_09A85718_game_task(o);
        o->f240 = 0.0f;
        o->f248 = 0.0f;
        func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, &res);
        if (res == 0) {
            o->u13CA = 0;
            break;
        }
        if (res >= 2) {
            o->pos.x = o->parent->pos.x;
            o->pos.y = o->parent->pos.y;
            o->pos.z = o->parent->pos.z;
            o->pos2.x = o->pos.x;
            o->pos2.y = o->pos.y;
            o->pos2.z = o->pos.z;
            o->pos2.w = o->pos.w;
            func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, 0);
        } else if (o->parent->f2CC - o->f2CC >= 150.0f) {
            o->pos.x = o->parent->pos.x;
            o->pos.y = o->parent->pos.y;
            o->pos.z = o->parent->pos.z;
            o->pos2.x = o->pos.x;
            o->pos2.y = o->pos.y;
            o->pos2.z = o->pos.z;
            o->pos2.w = o->pos.w;
            func_09C3E598(D_09D1A060, o, (char *)&o->pos, o->c290, &o->f2CC, o->c2A0, 0);
        }
        o->pos.y = o->f2CC - 78.0f;
        o->u13CB = 0;
        o->u13CA = 0;
        o->f244 = 0.0f;
        o->f254 = 0.0f;
        o->state = 4;
        break;
    }
    case 4:
        o->f244 = 28.0f;
        o->f254 = -2.0f;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->u276 = 0;
        o->u111C &= ~0x200;
        o->u111C &= ~0x400;
        o->u13C9 = 1;
        o->u280 = 2;
        o->state = 5;
        break;
    case 5:
        if (func_08864408(o->sub80, 0, 28.0f)) {
            o->u13CB = 1;
        }
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        o->f254 = -5.0f;
        o->h2BA = 0;
        o->u13CA = 1;
        o->u280 = 0;
        func_09A75930_game_task(o, 0x44D, 0, 0);
        o->state = 6;
        break;
    case 6:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44E, 4, 0);
        o->state = 7;
        break;
    case 7:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44F, 0, 0);
        o->state = 8;
        break;
    case 8:
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x418, 4, 0);
        func_09A87030_game_task(o);
        func_09A85BD8_game_task(o);
        o->state = 9;
        break;
    case 9:
        if (func_08864408(o->sub80, 0, 60.0f)) {
            func_09A85200_game_task(o, &o->parent->pos, (s32)(1536.0f * o->f11D0), 1);
        }
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        o->u1F4 = (o->u1F4 - 0x4000) & 0xFFFF;
        func_09A75930_game_task(o, 0x431, 0, 0);
        o->state = 10;
        break;
    case 10: {
        Vec v;
        u16 k;
        v.x = zero;
        v.y = 10.0f * o->f220;
        v.z = zero;
        k = D_089CC438->unk1C % 90;
        if (k == 0 || k == 10 || k == 20) {
            func_09C60E48(o, 4, 10, &v, 0.6f * o->f220);
        }
        if ((s32)((o->uBC & 1) != 0) != 0) {
            break;
        }
        if (++o->h15FC == 1) {
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            ((VObj *)o)->v68(o->h41E);
        }
        if (++o->h15FC < 3) {
            func_09A75930_game_task(o, o->h324, 0, 0);
            break;
        }
        func_09A75930_game_task(o, 0x417, 0, 0);
        o->u1F4 = (o->u1F4 + 0x4000) & 0xFFFF;
        o->state = 11;
        break;
    }
    case 11:
    default:
        if ((s32)((o->uBC & 1) != 0) == 0) {
            o->h35E = 0;
            func_09A77750_game_task(o, 0x11);
        }
        break;
    }
}

}
