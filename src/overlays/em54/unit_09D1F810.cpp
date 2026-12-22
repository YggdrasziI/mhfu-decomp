/* unit_09D1F810: module em54 (ULES01213)
 * Bounds: func_09D1F810_em54 to func_09D269E0_em54, one unit because
 * func_09D1FD50_em54 is static: its callers (func_09D1F810_em54, func_09D236E8_em54
 * and func_09D269E0_em54) keep argument registers live across the call, which the
 * compiler only does for a static function of the same file (hypothesis).
 * Placeholder structs whose layout differs between functions carry the address of
 * the first function that uses them.
 */
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#include "unk_game.h"
#include "unk_records.h"

extern "C" {

/* ---- unit_09D1F810 ---- */
typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Ang {
    s32 x, y, z;
} __attribute__((aligned(16))) Ang;

extern f32 func_09AD84C0(char *self);
extern void func_09AD9860(char *s, f32 a, f32 b, u16 flags);
extern void func_09AC8690(char *arg0, u16 arg1, u16 arg2, u8 arg3);
extern void func_09D1FD68_em54(f32 *arg0, u16 *arg1);
static void func_09D1FD50_em54(f32 *dst);
extern void func_09D1FCA0_em54(f32 *dst, f32 *src, f32 ang);
extern void func_09D1FBF0_em54(f32 *out, f32 *in, f32 ang);
extern void func_09D1FB40_em54(f32 *dst, f32 *src, f32 ang);
static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

static inline void rotate(Mtx *m, Vec *v, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_set1(Vec *dst, f32 x, f32 y, f32 z) {
    vec_set(dst, x, y, z, 1.0f);
}

static inline void mtx_from_ang(Mtx *m, Ang *ang) {
    Vec rad;

    func_09D1FD68_em54(&rad.x, (u16 *)ang);
    func_09D1FD50_em54(m->m);
    func_09D1FCA0_em54(m->m, m->m, rad.y);
    func_09D1FBF0_em54(m->m, m->m, rad.x);
    func_09D1FB40_em54(m->m, m->m, rad.z);
}

void func_09D1F810_em54(char *p, u16 id, u8 a2) {
    Vec v;
    Mtx m;
    Ang ang;
    char *s;
    f32 r;

    *(f32 *)(p + 0x4B0) = 1.0f;
    s = p + 0x790;
    switch ((u16)id) {
    case 0:
    case 1:
        r = func_09AD84C0(p);
        if (*(s16 *)(p + 0x2E4) < (s16)(*(s16 *)(p + 0x41E) * r)) {
            id = 1;
        }
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 23:
    case 29:
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 24:
        func_09AD9860(p, 1000.0f, 800.0f, 0);
        break;
    case 28:
        func_09AD9860(p, 1000.0f, -200.0f, 0);
        break;
    case 2:
        if (*(u8 *)(p + 0x4B9) == 1) {
            id = 3;
        }
        break;
    case 26:
        if (*(u8 *)(p + 0x4B9) == 1) {
            id = 0x1E;
        }
        break;
    case 21:
    case 22:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(s32 *)(p + 0x414) = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            vec_copy((Vec *)(s + 0x10), (Vec *)(p + 0x5D0));
        } else {
            ang.x = 0;
            ang.y = *(s32 *)(p + 0x1F4);
            ang.z = 0;
            vec_set1(&v, 0.0f, 0.0f, (f32)*(s32 *)(p + 0x414));
            mtx_from_ang(&m, &ang);
            rotate(&m, &v, (Vec *)(s + 0x10));
            *(f32 *)(s + 0x10) += *(f32 *)(p + 0x200);
            *(f32 *)(s + 0x14) += *(f32 *)(p + 0x204);
            *(f32 *)(s + 0x18) += *(f32 *)(p + 0x208);
        }
        break;
    case 4:
        func_09AD9860(p, 1000.0f, 500.0f, 0);
        break;
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        if (*(u8 *)(p + 0x1E8) == 0x40) {
            id += 5;
        }
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
        func_09AD9860(p, 1000.0f, -700.0f, 0);
        break;
    case 3: case 5: case 6: case 7: case 18: case 19: case 20: case 25:
    case 27: case 30:
        break;
    }
    func_09AC8690(p, 1, id, a2);
}

/* ---- unit_09D1FB40 ---- */
/*
 * Same code as func_088653D0 (src/unit_088653D0.c) with other symbols.
 */
static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3(float *dst, Mtx *a, float *b) {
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

void func_09D1FB40_em54(float *dst, float *src, float ang) {
    Mtx m;

    mtx_identity(&m);
    rot_z(&m, ang);
    mtx_mul3(dst, &m, src);
}

/* ---- unit_09D1FBF0 ---- */
/*
 * Same code as func_08865480 (src/unit_08865480.c) with other symbols.
 */
static inline void mtx_identity_09D1FBF0(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(float *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3_09D1FBF0(float *out, float *a, float *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(out)
        sv.s S001, 4(out)
        sv.s S002, 8(out)
        sv.s S010, 0x10(out)
        sv.s S011, 0x14(out)
        sv.s S012, 0x18(out)
        sv.s S020, 0x20(out)
        sv.s S021, 0x24(out)
        sv.s S022, 0x28(out)
    }
}

void func_09D1FBF0_em54(float *out, float *in, float ang) {
    Mtx tmp;

    mtx_identity_09D1FBF0(tmp.m);
    rot_x(tmp.m, ang);
    mtx_mul3_09D1FBF0(out, tmp.m, in);
}

/* ---- unit_09D1FCA0 ---- */
/*
 * Same code as func_08865530 (src/unit_08865530.c) with other symbols.
 */
static inline void rot_y(f32 *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_mul3_09D1FCA0(f32 *dst, f32 *a, f32 *b) {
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

/* func_09D1FCA0_em54: rotates the 3x3 part of src about Y by ang (in turns)
 * and stores it to dst. */
void func_09D1FCA0_em54(f32 *dst, f32 *src, f32 ang) {
    f32 m[16] __attribute__((aligned(16)));

    mtx_identity_09D1FBF0(m);
    rot_y(m, ang);
    mtx_mul3_09D1FCA0(dst, m, src);
}

/* ---- unit_09D1FD50 ---- */
/*
 * Same code as func_088655E0 (src/unit_088655E0.c) with other symbols.
 */
static void func_09D1FD50_em54(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

#pragma optimize_for_size off

/* ---- unit_09D1FD68 ---- */
/*
 * Same code as func_088655F8 (src/unit_088655F8.c) with other symbols.
 */
/* func_09D1FD68_em54: converts three u16 angles (65536 units per turn) to radians. */
void func_09D1FD68_em54(f32 *arg0, u16 *arg1) {
    arg0[0] = 9.58738e-5f * (s32)arg1[0];
    arg0[1] = 9.58738e-5f * (s32)arg1[2];
    arg0[2] = 9.58738e-5f * (s32)arg1[4];
    ((s32 *)arg0)[3] = 0;
}

#pragma optimize_for_size reset

/* ---- unit_09D1FDB8 ---- */
/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x200 - 0x4];
    Vec v200;                /* 0x200 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x322 - 0x24C];
    u16 h322;                /* 0x322 */
    char pad324[0x414 - 0x324];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    char pad4B4[0x4B9 - 0x4B4];
    u8 b4B9;                 /* 0x4B9 */
    char pad4BA[0x504 - 0x4BA];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    u16 h508;                /* 0x508 */
    u16 h50A;                /* 0x50A */
    char pad50C[0x5D0 - 0x50C];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x638 - 0x5E0];
    u32 w638;                /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    u8 sub[0x48];            /* 0x790 */
};

extern char *D_08A631A0;
extern void func_08865E40(char *);
extern void func_09AB9070(char *p, Vec *v);
static inline f32 dist_vfpu(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

static inline f32 dist_pos(Vec *a, Vec *b) {
    return dist_vfpu(a, b);
}

static inline f32 dist_xz_09D1FDB8(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return dist_vfpu(&ta, &tb);
}

void func_09D1FDB8_em54(Obj *o, u16 id, u8 a2) {
    u8 *s;

    o->f4B0 = 1.0f;
    s = o->sub;
    switch ((u16)id) {
    case 17:
        if (o->b6DB != 0) {
            if (o->h50A == 0) {
                o->v88(2, 1, 1);
                return;
            }
        }
        break;
    case 1:
        if (o->b4B9 == 1) {
            id = 0xE;
        }
        break;
    case 4:
    case 5:
        func_08865E40((char *)o);
        o->f248 = 20.0f;
        o->timer = (s32)(dist_pos(&o->v200, &o->tgt) / o->f248) * 3;
        break;
    case 11:
        s[0x43] = 1;
        if (o->b6DB != 0) {
            o->timer = 1.5f * dist_xz_09D1FDB8(&o->v200, &o->tgt) / 50.0f;
        }
        break;
    case 13:
        s[0x43] = 4;
        if (o->b6DB != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                o->h504 = o->h322 & 3;
                o->h506 = 2;
                o->h508 = 2;
                func_09AB9070((char *)o, &o->tgt);
                o->timer = 1.5f * dist_xz_09D1FDB8(&o->v200, &o->tgt) / 50.0f;
            }
        }
        break;
    case 10:
        o->v48();
    case 8:
        if (o->b6DB != 0) {
            if (o->h50A != 3) {
                o->v88(2, 1, 1);
                return;
            }
        }
        break;
    case 9:
        if (o->b6DB != 0) {
            o->h506 = 2;
            if ((s32)((o->w638 & 0x200) != 0) != 0) {
                o->h508 = 3;
                o->h504 = 0;
            } else {
                o->h508 = 0;
            }
            func_09AB9070((char *)o, &o->tgt);
        }
        o->timer = 500;
        o->v48();
        break;
    case 0: case 2: case 3: case 6: case 7: case 12: case 14: case 15:
    case 16:
        break;
    }
    func_09AC8690((char *)o, 2, id, a2);
}

/* ---- unit_09D200F0 ---- */
extern u8 func_09AD8338(char *p);
void func_09D200F0_em54(char *p, u16 id, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)id) {
    case 0:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u8 *)(p + 0x1E8) == 0x41 && func_09AD8338(p) == 1 &&
                    (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                    id = 0x1E;
                }
            }
        }
        break;
    case 1:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u8 *)(p + 0x1E8) == 0x41 && func_09AD8338(p) == 1 &&
                    (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                    id = 0x1F;
                }
            }
        }
        break;
    case 3:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if ((s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
                    id = 0x21;
                }
            }
        }
        break;
    case 4:
        if (*(u8 *)(p + 0x6DB) != 0) {
            if ((s32)((*(u32 *)(D_08A631A0 + 0xF7A57C) & 1) != 0) == 0 || (u8)a2 != 0) {
                if (*(u8 *)(p + 0x1E8) == 0x40 &&
                    (s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0 &&
                    (*(u8 *)(p + 0x2B8) & 1) == 0) {
                    id = 0x20;
                }
            }
        }
        break;
    case 11:
    case 35:
        func_09AD9860(p, 1000.0f, 520.0f, 0);
        break;
    }
    func_09AC8690(p, 3, id, a2);
}

/* ---- unit_09D20370 ---- */
/*
 * Owns the jump table jtbl_09D431D8_em54 (13 words + 1 zero word).
 */
extern void func_09ACC728(char *p);
extern void func_09ACC8A0(char *p);
extern void func_09AD0918(char *p);
extern void func_09AD3C70(char *p);
extern void func_09AD7F48(char *p, s32 a);
extern void func_09D1F3B8_em54(char *p, s32 a1);
void func_09D20370_em54(char *p, u16 a1, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 5:
        func_09ACC728(p);
        break;
    case 6:
        func_09D1F3B8_em54(p, 0);
        *(s8 *)(p + 0x579) += 1;
        func_09AD3C70(p);
        func_09AD0918(p);
        func_09AD7F48(p, 2);
        break;
    case 12:
        func_09ACC8A0(p);
        break;
    case 3:
    case 8:
    case 11:
        func_09D1F3B8_em54(p, 0);
        break;
    case 13:
    case 14:
        func_09AD0918(p);
        break;
    case 15:
        *(s8 *)(p + 0x579) += 1;
        func_09AD0918(p);
        break;
    }
    func_09AC8690(p, 4, a1, a2);
}

/* ---- unit_09D20478 ---- */
/*
 * Owns the jump table jtbl_09D43210_em54 (8 words).
 */
extern char *D_08A62C7C;
extern f32 D_09BCC5A8[];
extern void func_09AD0FA8(char *p);
extern void func_09AC73B0(char *, s32);
extern s32 func_0886A58C(char *arg0, char *arg1);
extern void func_09ADA340(char *p);
extern void func_09D1F568_em54(char *p, u16 a1, u8 a2);
void func_09D20478_em54(char *p, u16 a1, u16 a2, u8 a3) {
    char *q = p + 0x790;
    s32 flag = 0;

    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8(p);
        switch (*(u8 *)(p + 0x280)) {
        case 1:
            switch ((u16)a1) {
            case 0:
                switch ((u16)a2) {
                case 1:
                case 3:
                case 0x13:
                    a2 = 2;
                    break;
                }
                break;
            case 1:
                if ((u16)a2 < 0x14) {
                    a1 = 0;
                    a2 = (u16)2;
                }
                break;
            case 2:
                switch ((u16)a2) {
                case 0x11:
                case 0x10:
                case 0xF:
                    break;
                default:
                    a2 = (u16)1;
                    break;
                }
                break;
            }
            break;
        case 0:
            switch ((u16)a1) {
            case 0:
                switch ((u16)a2) {
                case 2:
                    a2 = (u16)1;
                    break;
                }
                break;
            case 1:
                if ((u16)a2 >= 0x15) {
                    a1 = 0;
                    a2 = (u16)1;
                }
                break;
            case 2:
                if ((u16)a2 >= 2) {
                    a2 = 1;
                }
                break;
            }
            break;
        case 2:
            switch ((u16)a1) {
            case 0:
                switch ((u16)a2) {
                case 1:
                case 2:
                case 3:
                case 0x13:
                    a1 = 2;
                    a2 = 1;
                    break;
                }
                break;
            case 1:
                a1 = (u16)2;
                a2 = (u16)1;
                break;
            case 2:
                break;
            }
            break;
        }
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0(p, 0);
    switch ((u16)a1) {
    case 0:
        switch ((u16)a2) {
        case 1:
        case 2:
        case 0x17:
            if (a3 == 0) {
                flag = *(s8 *)(q + 0x4A);
            }
            break;
        }
        break;
    case 1:
        switch ((u16)a2) {
        case 7:
        case 0x12:
        case 0x14:
        case 0x1A:
        case 0x1E:
            flag = 1;
            break;
        }
        break;
    case 2:
        switch ((u16)a2) {
        case 2:
        case 3:
            if (a3 == 0) {
                flag = *(s8 *)(q + 0x4A);
            }
            break;
        }
        break;
    case 3:
        switch ((u16)a2) {
        case 0x23:
            flag = 1;
            break;
        }
        break;
    }
    *(s8 *)(q + 0x4A) = flag;
    switch ((u16)a1) {
    case 0:
        func_09D1F568_em54(p, a2, a3);
        break;
    case 1:
        func_09D1F810_em54(p, a2, a3);
        break;
    case 2:
        func_09D1FDB8_em54((Obj *)p, a2, a3);
        break;
    case 3:
        func_09D200F0_em54(p, a2, a3);
        break;
    case 4:
        func_09D20370_em54(p, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 3) {
            if (func_0886A58C(D_08A62C7C, p) != 0) {
                func_09ADA340(p);
            }
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 7:
        if ((u16)a2 == 0x10) {
            *(u8 *)(p + 0x280) = 2;
            *(f32 *)(p + 0x204) = D_09BCC5A8[*(u16 *)(p + 0x29A)];
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    case 6:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690(p, a1, a2, a3);
        break;
    }
}

/* ---- unit_09D208F0 ---- */
void func_09D208F0_em54(char *p, u8 mode) {
    char *s;

    *(u8 *)(p + 0x7E6) = 0;
    *(u8 *)(p + 0x7E7) = 0;
    *(u8 *)(p + 0x7E8) = 0;
    *(u8 *)(p + 0x796) = mode;
    s = p + 0x790;
    switch (*(u8 *)(p + 0x796)) {
    case 0:
        *(u8 *)(s + 0x57) = 1;
        *(s16 *)(s + 0x46) = 0x30;
        break;
    case 1:
        *(u8 *)(s + 0x57) = 1;
        *(u8 *)(s + 0x58) = 1;
        *(s16 *)(s + 0x46) = 0;
        break;
    case 2:
        *(u8 *)(s + 0x57) = 1;
        *(u8 *)(s + 0x58) = 1;
        *(s16 *)(s + 0x46) = 0;
        break;
    }
    func_08865E40(p);
}

/* ---- unit_09D20960 ---- */
/*
 * Same code as func_08870194 (src/unit_08870194.c) with other symbols.
 */
/* Its only caller, func_0886E9F4, passes one argument. */
u8 func_09D20960_em54(char *arg0) {
    return 0;
}

/* ---- unit_09D20968 ---- */
/*
 * Same code as func_09B32938_game_task (src/overlays/game_task/unit_09B32938.c) with other symbols and constants.
 */
/* func_09D20968_em54 (em54.ovl, ULES01213) */
typedef struct Key {
    f32 t;
    f32 v;
} Key;

extern Key *D_09D3AA18_em54[];
u8 func_09D20968_em54(char *p) {
    Key *k;
    char *s;
    f32 t;
    f32 v;
    s32 i;
    u8 r;

    s = p + 0x790;
    k = D_09D3AA18_em54[*(u8 *)(p + 0x796)];
    r = 0;
    if (k == 0) {
        return r;
    }
    {
        t = (f32)*(s16 *)(s + 0x46);
        if (0.0f == t) {
            goto end;
        }
        if (1.0f == t) {
            goto end;
        }
        i = 1;
        do {
            v = k[i].t;
            if (t > v && v > 0.0f) {
                i++;
                continue;
            }
            if (0.0f == v) {
                r = 2;
                if (!(*(f32 *)(p + 0x244) > -50.0f)) {
                    goto end;
                }
                *(f32 *)(p + 0x244) -= 1.0f;
                goto end;
            } else if (v < 0.0f) {
                *(s16 *)(s + 0x46) = 0;
                *(f32 *)(p + 0x244) = 0.0f;
                r = 2;
                goto end;
            } else {
                *(f32 *)(p + 0x244) = (k[i].v - k[i - 1].v) / ((v - k[i - 1].t) / *(f32 *)(p + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
end:
    return r;
}

/* ---- unit_09D20A98 ---- */
/*
 * Same code as func_09B32A68_game_task (src/overlays/game_task/unit_09B32A68.c) with other symbols and constants.
 */
/* func_09D20A98_em54 (em54.ovl, ULES01213) */
typedef struct Pair {
    f32 a;
    f32 b;
} Pair;

extern Pair *D_09D3AA28_em54[];
u8 func_09D20A98_em54(char *self) {
    char *s = self + 0x790;
    Pair *tbl = D_09D3AA28_em54[*(u8 *)(self + 0x796)];
    u8 r = 0;
    f32 v;
    s32 i;

    if (tbl == 0) {
        return r;
    }
    v = *(s16 *)(s + 0x46);
    if (v != 0.0f && v != 1.0f) {
        i = 1;
        do {
            Pair *e = &tbl[i];
            if (v > e->a && e->a != 0.0f) {
                i++;
            } else {
                if (e->a == 0.0f) {
                    r = 4;
                    break;
                }
                *(f32 *)(self + 0x248) = (e->b - e[-1].b) / ((e->a - e[-1].a) / *(f32 *)(self + 0x94));
                i = 0;
            }
        } while (i != 0);
    }
    return r;
}

/* ---- unit_09D20B80 ---- */
extern void func_09AC8DE0(char *, char *);
u8 func_09D20B80_em54(char *p) {
    char *q = p + 0x790;
    u8 r = 0;
    s16 *h;

    if (*(u8 *)(p + 0x7E6) != 0) {
        r |= func_09D20960_em54(p);
    }
    if (*(u8 *)(q + 0x57) != 0) {
        r |= func_09D20968_em54(p);
    }
    if (*(u8 *)(q + 0x58) != 0) {
        r |= func_09D20A98_em54(p);
    }
    h = (s16 *)(q + 0x46);
    *h = *h + (s32)*(f32 *)(p + 0x94);
    if ((u32)(*(u8 *)(p + 0x280) - 1) < 2) {
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x28) = 0;
        func_09AC8DE0(p, q + 0x20);
    }
    return r;
}

/* ---- unit_09D20C58 ---- */
/*
 * Same code as func_08813558 (src/unit_08813558.c) with other symbols.
 */
extern void func_09AD0548(s32, s32);
void func_09D20C58_em54(s32 arg0, s32 arg1) {
    func_09AD0548(arg0, arg1);
}

/* ---- unit_09D20C60 ---- */
extern void func_09C898E0(char *, s32, s32);
extern void func_09C57BA0(char *, s32);
extern void func_09C9BAF0(char *p, s32 b, f32 f);
void func_09D20C60_em54(char *p) {
    func_09C898E0(p, 0x22, 0);
    func_09C57BA0(p, 0);
    if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
        func_09C9BAF0(p, 0xC, *(f32 *)(p + 0x220));
    } else if ((u32)(*(u8 *)(p + 0x1E8) - 0x40) < 2) {
        func_09C9BAF0(p, 0x1D, *(f32 *)(p + 0x220));
    }
}

/* ---- unit_09D20CE8 ---- */
extern u8 func_0887276C(char *, u8);
extern void func_088727CC(char *arg0, char *arg1);
extern s32 func_09AD7708(char *p, unsigned short arg1);
extern void func_09AD3108(char *p, s32 bit);
extern void func_09AC8EE0(char *o, s32 idx, s32 a2, s32 a3);
extern s32 func_09AC9020(char *o, s16 a1);
void func_09D20CE8_em54(char *p) {
    char *q = p + 0x790;
    s16 r;

    func_09AD3108(p, 3);
    func_09AD3108(p, 4);
    func_09AC8EE0(p, 1, 0, 0);
    *(u8 *)(p + 0x280) = 0;
    *(s16 *)(q + 0x44) = 0;
    *(u8 *)(q + 0x4A) = 0;
    if ((u8)func_0887276C(D_08A62C7C, *(u8 *)(p + 0x1E8)) == 0xFF) {
        r = func_09AC9020(p, 0);
        *(s16 *)(p + 0x2E4) = r;
        *(s16 *)(p + 0x41E) = r;
    } else {
        func_088727CC(D_08A62C7C, p);
    }
    *(u8 *)(p + 0x4B5) = 1;
    *(u8 *)(p + 0x4B6) = 0;
    *(s16 *)(p + 0x76A) = 0x4000;
    *(u8 *)(p + 0x492) = 0;
    *(u8 *)(q + 0x42) = 0;
    *(s32 *)(q + 0x30) = 0x100;
    *(s32 *)(q + 0x34) = 0x200;
    *(s32 *)(q + 0x38) = 0x100;
    *(s32 *)(q + 0x0) = 0x2000;
    *(s32 *)(q + 0x4C) = 0;
    if ((u8)func_09AD7708(p, 2) == 0) {
        *(u8 *)(p + 0x300) = 1;
        *(s32 *)(p + 0x638) &= ~0x4000;
    } else {
        *(u8 *)(p + 0x300) = 0;
        *(s32 *)(p + 0x638) |= 0x4000;
        *(u8 *)(p + 0x2B8) |= 1;
        if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
            *(u8 *)(p + 0x579) = 1;
        } else {
            *(u8 *)(p + 0x579) = 2;
        }
    }
}

#pragma opt_rebuildconditionals off
#pragma exceptions on

/* ---- unit_09D20E40 ---- */
struct Obj_09D20E40 {
    virtual void v_08(); virtual void v_0C(); virtual void v_10(); virtual void v_14();
    virtual void v_18(); virtual void v_1C(); virtual void v_20(); virtual void v_24();
    virtual void v_28(); virtual void v_2C(); virtual void v_30(); virtual void v_34();
    virtual void v_38(); virtual void v_3C(); virtual void v_40(); virtual void v_44();
    virtual void v_48(); virtual void v_4C(); virtual void v_50(); virtual void v_54();
    virtual void v_58(); virtual void v_5C(); virtual void v_60(); virtual void v_64();
    virtual void v_68(); virtual void v_6C(); virtual void v_70(); virtual void v_74();
    virtual void v_78(); virtual void v_7C(); virtual void v_80(); virtual void v_84();
    virtual void v_88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    s32 pos[3]; /* 0x200, float bit patterns */
    char pad20C[0x29A - 0x20C];
    u16 h29A; /* 0x29A */
};

#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
extern Unk089CC438 *D_089CC438;
extern char *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE508A;
extern u16 D_09CE50EA;
extern u16 D_09CE5100;
extern u16 D_09CE52A2;
extern u16 D_09CE5302;
extern u16 D_09CE5318;
extern s32 func_0884FB38(char *, s32);
static inline s32 cur_flag(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

/* One set of id helpers per constant id. */
#define ID_HELPERS(id, flag, alt)            \
    static inline u16 map_##id(void) {       \
        s32 v;                               \
                                             \
        v = alt;                             \
        return (v != 0xFFFF) ? v : id;       \
    }                                        \
    static inline u16 base_##id(char *g) {   \
        s32 f = cur_flag(g);                 \
        if (f == flag) {                     \
            return id;                       \
        }                                    \
        return map_##id();                   \
    }
ID_HELPERS(0x71, D_09CE50EA, D_09CE5302)
ID_HELPERS(0x7C, D_09CE5100, D_09CE5318)
ID_HELPERS(0x41, D_09CE508A, D_09CE52A2)
void func_09D20E40_em54(Obj_09D20E40 *p) {
    func_09D20CE8_em54((char *)p);
    if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
        switch (D_089CC438->unk6AF12) {
        case 0x284E:
            if ((u8)func_0884FB38((char *)D_089CC438, 0x148) == 0) {
                p->h29A = base_0x71(D_09A4F060);
                p->pos[0] = 0x45DF5000;
                p->pos[1] = 0x43480000;
                p->pos[2] = 0x462C6800;
                p->w1F4 = 0x5800;
            }
            break;
        }
    } else {
        switch (D_089CC438->unk6AF12) {
        case 0x28AE:
            if ((u8)func_0884FB38((char *)D_089CC438, 0x152) == 0) {
                p->h29A = base_0x7C(D_09A4F060);
                p->pos[0] = 0x46354000;
                p->pos[1] = 0xC1A00000;
                p->pos[2] = 0x464B2000;
                p->w1F4 = 0x6800;
            }
            break;
        case 0x290A:
            if ((u8)func_0884FB38((char *)D_089CC438, 0x150) == 0) {
                p->h29A = base_0x41(D_09A4F060);
                p->pos[0] = 0x4611C400;
                p->pos[1] = 0x453B8000;
                p->pos[2] = 0x461BD400;
                p->w1F4 = 0xFC00;
            }
            break;
        }
    }
    p->v_88(0, 1, 0);
}

#pragma opt_rebuildconditionals reset
#pragma optimize_for_size off

/* ---- unit_09D210D8 ---- */
struct Obj_09D210D8 {
    virtual void v_08(); virtual void v_0C(); virtual void v_10(); virtual void v_14();
    virtual void v_18(); virtual void v_1C(); virtual void v_20(); virtual void v_24();
    virtual void v_28(); virtual void v_2C(); virtual void v_30(); virtual void v_34();
    virtual void v_38(); virtual void v_3C(); virtual void v_40(); virtual void v_44();
    virtual void v_48(); virtual void v_4C(); virtual void v_50(); virtual void v_54();
    virtual void v_58(); virtual void v_5C(); virtual void v_60(); virtual void v_64();
    virtual void v_68(); virtual void v_6C(); virtual void v_70(); virtual void v_74();
    virtual void v_78(); virtual void v_7C(); virtual void v_80(); virtual void v_84();
    virtual void v_88(s32 a, s32 b, s32 c);
    char pad004[0x280 - 0x4];
    u8 b280; /* 0x280 */
    char pad281[0x298 - 0x281];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    char pad29A[0x324 - 0x29A];
    u16 h324; /* 0x324 */
    char pad326[0x4B5 - 0x326];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B9 - 0x4B6];
    u8 b4B9; /* 0x4B9 */
};

extern u16 D_09D3A728_em54[];
void func_09D210D8_em54(Obj_09D210D8 *p) {
    u16 *t = D_09D3A728_em54;
    s32 found = 0;

    switch (p->b280) {
    case 2:
        p->b4B5 = 1;
        p->v_88(2, 2, 0);
        return;
    case 1:
        p->b4B5 = 1;
        p->v_88(0, 2, 0);
        return;
    case 0:
        break;
    }
    if (!(p->b298 == 0 && p->b299 == 0x17) && p->b4B9 == 0) {
        while (*t != 0xFFFF) {
            if (p->h324 == *t) {
                found = 1;
                break;
            }
            t++;
        }
    }
    if (found != 0) {
        p->v_88(0, 0x17, 0);
    } else {
        p->b4B5 = 1;
        p->v_88(0, 1, 0);
    }
}

#pragma optimize_for_size reset
#pragma exceptions reset

/* ---- unit_09D211F8 ---- */
/*
 * Same code as func_08813558 (src/unit_08813558.c) with other symbols.
 */
void func_09D211F8_em54(char *p, s32 a1, s32 a2) {
    func_09D210D8_em54((Obj_09D210D8 *)p);
}

/* ---- unit_09D21200 ---- */
extern void func_09AC8630(char *, s32, s32);
void func_09D21200_em54(char *p, u8 a1) {
    *(u8 *)(p + 0x280) = 2;
    *(u8 *)(p + 0x4B5) = 1;
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch (a1) {
    case 0:
        func_09AC8630(p, 2, 2);
        break;
    case 1:
        func_09AC8630(p, 2, 3);
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D21260 ---- */
typedef struct Slot {
    char pad0[2];
    u8 b2;
    char pad3[5];
} Slot;

extern void func_09AD76E8(char *p, u16 n);
void func_09D21260_em54(char *p, s32 i) {
    if ((u32)(*(u8 *)(p + 0x1E8) - 0x40) < 2) {
        switch ((s8)i) {
        case 0:
            if (*(s16 *)(p + 0x2E4) < (s16)(0.6f * *(s16 *)(p + 0x41E))) {
                if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2 && (((u8 *)(p + 0x3B0))[(s8)i] & 0x20)) {
                    func_09AD76E8(p, 0);
                }
            }
            break;
        case 5:
            if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2) {
                func_09AD76E8(p, 1);
            }
            break;
        }
    } else {
        switch ((s8)i) {
        case 0:
            if (*(s16 *)(p + 0x2E4) < (s16)(0.6f * *(s16 *)(p + 0x41E))) {
                if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2) {
                    func_09AD76E8(p, 0);
                }
            }
            break;
        case 5:
            if (((Slot *)(p + 0x580))[(s8)i].b2 >= 2) {
                func_09AD76E8(p, 1);
            }
            break;
        }
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D213D0 ---- */
extern char *D_09C18FD0;
extern void func_09B65568(char *arg0, void *ent, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_09D213D0_em54(void *ent, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 k = D_089CC438->unk6AF10;

    if (k == 0xB || k == 0x15) {
        switch ((u8)arg2) {
        case 0:
        case 2:
            arg3 = (u8)(arg3 + 3);
            break;
        case 1:
            arg3 = (u8)(arg3 + 1);
            break;
        }
    }
    func_09B65568(D_09C18FD0, ent, (s16)arg1, arg2, arg3, arg4, arg5);
}

/* ---- unit_09D21460 ---- */
/*
 * Same code as func_09AE9478_game_task (src/overlays/game_task/unit_09AE9478.c) with other symbols.
 */
/* func_09D21460_em54 (em54.ovl, ULES01213) */
extern void func_09AC5520(char *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09D21460_em54(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(s32 *)(self + 0x410) &= ~2;
        if (*(u16 *)(self + 0x324) != 0x3E9) {
            func_09AC5520(self, 0x3E9, 10, 0, 0);
        }
        if (*(u16 *)(self + 0x326) != 0x4B1) {
            func_09AC5520(self, 0x4B1, 10, 0, 1);
        }
        if (*(u16 *)(self + 0x328) != 0x579) {
            func_09AC5520(self, 0x579, 10, 0, 2);
        }
        break;
    case 1:
        if (--*(s32 *)(self + 0x414) <= 0) {
            *(u8 *)(self + 0x4B5) = 1;
        }
        break;
    }
}

/* ---- unit_09D21538 ---- */
/*
 * Same state-machine shape as func_09D1A868_em01 (src/overlays/em01/unit_09D1A868.c).
 */
typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent;

typedef struct Obj_09D21538 {
    char pad[0x80];
    Ent ent[3];
    char pad2[0x1D5 - 0x140];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
    char pad5[0x6DB - 0x414];
    u8 b6DB;
} Obj_09D21538;

extern void func_09AC5228(char *, s32, s32, s32);
static inline s32 is_set(Obj_09D21538 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D21538_em54(Obj_09D21538 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 1, 0, 0);
        break;
    case 1:
        if (is_set(p, 0)) {
            break;
        }
        p->state++;
    case 2:
        if (p->b6DB ? 1 : 0) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D215E8 ---- */
/*
 * Same state-machine shape as func_09D21538_em54 (src/overlays/em54/unit_09D21538.c).
 */
typedef struct Obj_09D215E8 {
    char pad[0x80];
    Ent ent[3];
    char pad2[0x1D5 - 0x140];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj_09D215E8;

static inline s32 is_set_09D215E8(Obj_09D215E8 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D215E8_em54(Obj_09D215E8 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0xB, 0, 0);
        p->b280 = 1;
        break;
    case 1:
        if (!is_set_09D215E8(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D21680 ---- */
/*
 * Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants.
 */
typedef struct Obj_09D21680 {
    char pad[0x80];
    Ent ent[1];
    char pad2[0x1D5 - 0xC0];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj_09D21680;

static inline s32 is_set_09D21680(Obj_09D21680 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D21680_em54(Obj_09D21680 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x1F, 0, 0);
        break;
    case 1:
        if (!is_set_09D21680(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D21708 ---- */
struct Obj_09D21708 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char anim[0x3C]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 pos[4]; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x4B9 - 0x4B7];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
};

typedef struct Vec_09D21708 {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec_09D21708;

typedef struct Mtx_09D21708 {
    f32 m[16];
} __attribute__((aligned(16))) Mtx_09D21708;

static inline void mtx_copy(Mtx_09D21708 *dst, Mtx_09D21708 *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx_09D21708 *mtx, Vec_09D21708 *src, Vec_09D21708 *dst) {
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

extern void func_09AD8778(char *, s32);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08865BAC(char *);
extern void func_09C91548(char *, s32);
extern Mtx_09D21708 * func_08865F68(char *, s32);
extern void func_09C58D68(char *, s32, s32, s32, char *, f32);
extern void func_09C6F4B8(char *, s32, f32);
extern void func_09C8A430(f32, char *, s32, s32);
void func_09D21708_em54(Obj_09D21708 *p, s32 arg1) {
    Mtx_09D21708 m;
    Vec_09D21708 v;
    Vec_09D21708 off;
    f32 t;
    f32 w;

    func_09AD8778((char *)p, 3);
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x23, 0, 0);
        p->timer = 3;
        break;
    case 1:
        if (arg1 == 0) {
            t = 56.0f;
            w = 1.0f;
            if (func_08864348(p->anim, 0, t) || func_08864348(p->anim, 0, 102.0f)) {
                if ((u8)func_08865BAC((char *)p)) {
                    func_09C91548((char *)p, 1);
                    mtx_copy(&m, func_08865F68((char *)p, 0x25));
                    off.y = -45.0f;
                    off.z = 165.0f;
                    off.x = 0.0f;
                    vec_xform(&m, &off, &off);
                    v.x = m.m[12];
                    v.y = m.m[13];
                    v.z = m.m[14];
                    v.x += off.x;
                    v.y += off.y;
                    v.z += off.z;
                    func_09C58D68((char *)p, 0, 9, 0, (char *)&v, w);
                    func_09C6F4B8((char *)&v, 0x14, 4.0f);
                }
            }
        } else {
            if (func_08864348(p->anim, 0, 46.0f) && (u8)func_08865BAC((char *)p)) {
                func_09C8A430(1.0f, (char *)p, 6, 0);
            }
        }
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            if (--p->timer <= 0) {
                p->state++;
                if (arg1 == 0) {
                    p->vfunc_88(0, 5, 4);
                } else {
                    p->vfunc_88(0, 0x1A, 4);
                }
            }
        }
        break;
    case 2:
        if (p->b6DB) {
            if (arg1 == 0) {
                p->vfunc_88(0, 5, 4);
            } else {
                p->vfunc_88(0, 0x1A, 4);
            }
        }
        break;
    }
}

/* ---- unit_09D219F8 ---- */
typedef struct Obj_09D219F8 {
    char pad000[0xBC - 0x0];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 pos[4]; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x4B9 - 0x4B7];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
} Obj_09D219F8;

extern void func_09AD7A08(char *, void *, s32);
void func_09D219F8_em54(Obj_09D219F8 *p, s32 arg1) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x24, 0, 0);
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            if (arg1 == 0) {
                func_09AD7A08((char *)p, p->pos, 0);
            }
        }
        break;
    case 1:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D21AD0 ---- */
void func_09D21AD0_em54(Obj_09D219F8 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x22, 0, 0);
        break;
    case 1:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D21B50 ---- */
/*
 * Same code as func_09B171D0_game_task (src/overlays/game_task/unit_09B171D0.c) with other symbols and constants.
 */
/* func_09D21B50_em54 (em54.ovl, ULES01213) */
void func_09D21B50_em54(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228(o, 0x46, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D21BC8 ---- */
/*
 * Same code as func_09B171D0_game_task (src/overlays/game_task/unit_09B171D0.c) with other symbols and constants.
 */
/* func_09D21BC8_em54 (em54.ovl, ULES01213) */
void func_09D21BC8_em54(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        func_09AC5228(o, 0x46, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D21C40 ---- */
struct Obj_09D21C40 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    f32 pos[4]; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x41E - 0x418];
    s16 h41E; /* 0x41E */
    char pad420[0x4B6 - 0x420];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x4B9 - 0x4B7];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x6DB - 0x4BA];
    u8 b6DB; /* 0x6DB */
};

extern s32 func_09ACF618(char *, s32, s32, s32);
extern void func_09AD4E58(char *);
void func_09D21C40_em54(Obj_09D21C40 *p) {
    func_09AD8778((char *)p, 2);
    p->mode4B6 = 2;
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x26, 0, 0);
        func_09AC73B0((char *)p, 1);
        p->timer = 0x2328;
        break;
    case 1:
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            func_09ACF618((char *)p, 1, (s32)(0.4f * p->h41E), 8);
        } else {
            func_09ACF618((char *)p, 1, (s32)(0.6f * p->h41E), 8);
        }
        if (--p->timer <= 0) {
            p->state++;
            func_09AD4E58((char *)p);
            p->vfunc_88(0, 0xA, 4);
        }
        break;
    case 2:
        if (p->b6DB) {
            p->vfunc_88(0, 0xA, 4);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D21DC8 ---- */
void func_09D21DC8_em54(Obj_09D219F8 *p) {
    p->mode4B6 = 2;
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        func_09AC5228((char *)p, 0x27, 0, 0);
        func_09AC73B0((char *)p, 0);
        break;
    case 1:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            if (p->b4B9 == 1) {
                p->state++;
                func_09AC5228((char *)p, 0x1E, 0, 0);
            } else {
                p->mode4B6 = 0;
                func_09D211F8_em54((char *)p, 0, 0);
            }
        }
        break;
    case 2:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            p->mode4B6 = 0;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D21EB8 ---- */
/* func_09D21EB8_em54: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5. C++ for the virtual call. */
struct Obj_09D21EB8 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 byte4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

void func_09D21EB8_em54(Obj_09D21EB8 *obj) {
    func_09AD8778((char *)obj, 2);
    obj->byte4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228((char *)obj, 0x47, 0, 0);
        func_09AC73B0((char *)obj, 1);
        break;
    case 1:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
        }
        break;
    case 2:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0xC, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0xC, 4);
        }
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D21FD8 ---- */
/*
 * Same shape as func_09D1B898_em01 (src/overlays/em01/unit_09D1B898.cpp).
 */
/* func_09D21FD8_em54: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280, calls func_09AC5228(obj, 0x42, 0, 0) and
 * func_09AC73B0(obj, 0), sets the byte at +0x4B6 and the timer at +0x414
 * to 2; state 1 sets +0x4B6 to 2 and, once bit 0 of the halfword at +0xBC
 * is clear, counts the timer down and at zero advances and calls
 * func_09AC5228(obj, 0x43, 0, 0); state 2 sets +0x4B6 to 2 and, once bit 0
 * is clear, advances, clears +0x4B6 and calls the virtual method at vtable
 * +0x88 with (0, 8, 4); state 3 calls it while the byte at +0x6DB is set.
 * C++ for the virtual call. */
struct Obj_09D21FD8 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 mode4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 flag6DB; /* 0x6DB */
};

void func_09D21FD8_em54(Obj_09D21FD8 *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228((char *)obj, 0x42, 0, 0);
        func_09AC73B0((char *)obj, 0);
        obj->mode4B6 = 2;
        obj->timer = 2;
        break;
    case 1:
        obj->mode4B6 = 2;
        if ((bool) (obj->flagsBC & 1) == 0) {
            if (--obj->timer <= 0) {
                obj->state++;
                func_09AC5228((char *)obj, 0x43, 0, 0);
            }
        }
        break;
    case 2:
        obj->mode4B6 = 2;
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            obj->mode4B6 = 0;
            obj->vfunc_88(0, 8, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 8, 4);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D22110 ---- */
extern void func_09AC7378(char *, s32);
void func_09D22110_em54(Obj_09D21C40 *p) {
    func_09AD8778((char *)p, 3);
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x23, 0, 0);
        func_09AC7378((char *)p, 1);
        func_09AC73B0((char *)p, 1);
        break;
    case 1:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            p->state++;
            p->vfunc_88(0, 0xE, 4);
        }
        break;
    case 2:
        if (p->b6DB) {
            p->vfunc_88(0, 0xE, 4);
        }
        break;
    }
}

/* ---- unit_09D22210 ---- */
void func_09D22210_em54(Obj_09D219F8 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x24, 0, 0);
        func_09AC7378((char *)p, 0);
        func_09AC73B0((char *)p, 0);
        break;
    case 1:
        if ((s32)((p->flagsBC & 1) != 0) == 0) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D222C0 ---- */
typedef struct Vec_09D222C0 {
    f32 x, y, z, w;
} Vec_09D222C0;

typedef struct Sub {
    char pad[0x34];
    s32 diff;
} Sub;

typedef struct Obj_09D222C0 {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec_09D222C0 pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 id; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    char pad414[0x4B9 - 0x414];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x523 - 0x4BA];
    u8 b523; /* 0x523 */
    char pad524[0x5D0 - 0x524];
    Vec_09D222C0 target; /* 0x5D0 */
    char pad5E0[0x76A - 0x5E0];
    u16 goal; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
} Obj_09D222C0;

extern u16 func_09AC8AF0(char *, char *, char *);
extern s32 func_08864408(char *, s32, f32);
static inline s32 is_set_09D222C0(Obj_09D222C0 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D222C0_em54(Obj_09D222C0 *p, s32 arg1) {
    s32 r;
    u16 a;
    u16 d;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        if (p->id == 0x407) {
            func_09AC5228((char *)p, 0x20, 0xA, 0x1E);
        } else {
            func_09AC5228((char *)p, 0x20, 0, 0);
        }
        p->goal = func_09AC8AF0((char *)p, (char *)&p->pos, (char *)&p->target);
        p->b523 = 1;
        break;
    case 1:
        r = p->angle;
        a = p->goal;
        d = a - (u16)r;
        if ((u16)(d + 0x200) < 0x400U) {
            p->angle = a;
        } else if (d < 0x8000U) {
            p->angle = (u16)(r + 0x200);
        } else {
            p->angle = (u16)(r - 0x200);
        }
        if (func_08864408((char *)p + 0x80, 0, 60.0f) != 0) {
            p->state++;
            if ((s8)arg1 == 1 && (p->kind == 0x40 || p->kind == 0x41)) {
                func_09AD7A08((char *)p, &p->pos, 0);
            }
        }
        break;
    case 2:
        if (!is_set_09D222C0(p, 0)) {
            p->state++;
            p->b523 = 0;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D22460 ---- */
/*
 * Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants.
 */
void func_09D22460_em54(Obj_09D21680 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0xF, 0, 0);
        break;
    case 1:
        if (!is_set_09D21680(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D224E8 ---- */
/*
 * Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants.
 */
void func_09D224E8_em54(Obj_09D21680 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x1F, 0, 0);
        break;
    case 1:
        if (!is_set_09D21680(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D22570 ---- */
/* func_09D22570_em54: calls func_09AD8778(obj, 2), sets the byte at +0x4B6
 * to 2, then steps the byte state at +0x1D5. C++ for the virtual call. */
void func_09D22570_em54(Obj_09D21EB8 *obj) {
    func_09AD8778((char *)obj, 2);
    obj->byte4B6 = 2;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09AC5228((char *)obj, 0x47, 0, 0);
        func_09AC73B0((char *)obj, 1);
        break;
    case 1:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
        }
        break;
    case 2:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x16, 4);
        }
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D22690 ---- */
/*
 * Same code as func_09D21FD8_em54 (src/overlays/em54/unit_09D21FD8.cpp) with other symbols.
 */
/* func_09D22690_em54: steps the byte state at +0x1D5: state 0 advances,
 * clears the byte at +0x280, calls func_09AC5228(obj, 0x42, 0, 0) and
 * func_09AC73B0(obj, 0), sets the byte at +0x4B6 and the timer at +0x414
 * to 2; state 1 sets +0x4B6 to 2 and, once bit 0 of the halfword at +0xBC
 * is clear, counts the timer down and at zero advances and calls
 * func_09AC5228(obj, 0x43, 0, 0); state 2 sets +0x4B6 to 2 and, once bit 0
 * is clear, advances, clears +0x4B6 and calls the virtual method at vtable
 * +0x88 with (0, 8, 4); state 3 calls it while the byte at +0x6DB is set.
 * C++ for the virtual call. */
void func_09D22690_em54(Obj_09D21FD8 *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228((char *)obj, 0x42, 0, 0);
        func_09AC73B0((char *)obj, 0);
        obj->mode4B6 = 2;
        obj->timer = 2;
        break;
    case 1:
        obj->mode4B6 = 2;
        if ((bool) (obj->flagsBC & 1) == 0) {
            if (--obj->timer <= 0) {
                obj->state++;
                func_09AC5228((char *)obj, 0x43, 0, 0);
            }
        }
        break;
    case 2:
        obj->mode4B6 = 2;
        if ((bool) (obj->flagsBC & 1) == 0) {
            obj->state++;
            obj->mode4B6 = 0;
            obj->vfunc_88(0, 8, 4);
        }
        break;
    case 3:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 8, 4);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D227C8 ---- */
void func_09D227C8_em54(Obj_09D222C0 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->flags410 &= ~2;
        p->b280 = 0;
        func_09AC5228((char *)p, 0x11, 0, 0x92);
        break;
    case 1:
        if (!is_set_09D222C0(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D22850 ---- */
void func_09D22850_em54(Obj_09D222C0 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        if (p->id == 0x407) {
            func_09AC5228((char *)p, 0x20, 0xA, 0x1E);
        } else {
            func_09AC5228((char *)p, 0x20, 0, 0);
        }
        p->b523 = 1;
        break;
    case 1:
        if (!is_set_09D222C0(p, 0)) {
            p->state++;
            p->b523 = 0;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D22910 ---- */
/*
 * Same code as func_09D1C8F8_em01 (src/overlays/em01/unit_09D1C8F8.c) with other symbols and constants.
 */
/* func_09D22910_em54 (em01.ovl, ULES01213) */
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
void func_09D22910_em54(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 2, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            (*(u8 *)(p + 0x1D5))++;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D229B8 ---- */
void func_09D229B8_em54(Obj_09D222C0 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x25, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10((char *)p, 0x40, 0) == 1) {
            if (p->b4B9 == 0) {
                p->state++;
                func_09AC5228((char *)p, 0x11, 0, 0x92);
            } else {
                func_09D211F8_em54((char *)p, 0, 0);
            }
        }
        break;
    case 2:
        if (!is_set_09D222C0(p, 0)) {
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D22AB0 ---- */
/*
 * Same code as func_09D1C9C0_em01 (src/overlays/em01/unit_09D1C9C0.c) with other symbols.
 */
/* func_09D22AB0_em54 (em01.ovl, ULES01213) */
extern char D_09D3AA38_em54[];
extern void func_08865A9C(char *, s32);
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
void func_09D22AB0_em54(char *p) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 0;
        *(u32 *)(p + 0x410) &= ~2;
        func_09AD9DD0(p, D_09D3AA38_em54);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D3AA38_em54) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D22B60 ---- */
/* 1 when func_08864408 is non-zero for 16.0f and zero for 54.0f. */
static inline s32 in_window(Obj_09D222C0 *p) {
    if ((u8)func_08864408((char *)&p->ent[0], 0, 16.0f) && !(u8)func_08864408((char *)&p->ent[0], 0, 54.0f)) {
        return 1;
    }
    return 0;
}

void func_09D22B60_em54(Obj_09D222C0 *p) {
    Sub *sub = &p->sub;
    s32 d;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        p->goal = func_09AC8AF0((char *)p, (char *)&p->pos, (char *)&p->target);
        d = (u16)(p->goal - p->angle);
        sub->diff = d;
        if (d <= 0x238E || d >= 0xDC72) {
            func_09AC5228((char *)p, 7, 0, 0);
        } else if (d >= 0x8000) {
            func_09AC5228((char *)p, 9, 0, 0);
        } else {
            func_09AC5228((char *)p, 8, 0, 0);
        }
        if (sub->diff >= 0x8000) {
            sub->diff -= 0x10000;
        }
        break;
    case 1:
        switch (p->id) {
        case 0x3EF:
        case 0x3F1:
        case 0x3F0:
            if ((u8)in_window(p)) {
                p->angle = (u16)(p->angle + sub->diff / 19);
            }
            break;
        }
        if (!is_set_09D222C0(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D22D60 ---- */
void func_09D22D60_em54(Obj_09D222C0 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 4, 0, 0);
        break;
    case 1:
        if (!is_set_09D222C0(p, 1)) {
            p->state++;
            func_09AC5228((char *)p, 0x14, 0, 0);
        }
        /* fall through */
    case 2:
        if ((u8)func_09AD9A10((char *)p, 0x40, 0) == 1) {
            p->state = 3;
            func_09AC5228((char *)p, 0x18, 0, 0);
        }
        break;
    case 3:
        if (!is_set_09D222C0(p, 1)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D22E78 ---- */
extern void func_09D2E2E0_em54(char *, s32);
void func_09D22E78_em54(Obj_09D222C0 *p, s32 kind) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x15, 0, 0);
        break;
    case 1:
        switch (kind) {
        case 1:
            p->angle += 0x5B;
            break;
        case 2:
            p->angle += 0xE3;
            break;
        case 3:
            p->angle -= 0x5B;
            break;
        case 4:
            p->angle -= 0xE3;
            break;
        }
        if ((u8)func_09AD9A10((char *)p, 0x40, 0) == 1) {
            p->state++;
            func_09AC5228((char *)p, 0x18, 0, 0);
        } else {
            if (p->id == 0x3FD) {
                if (func_08864348((char *)p + 0x80, 0, 12.0f) != 0) {
                    func_09D2E2E0_em54((char *)p, 8);
                }
            }
            if (!is_set_09D222C0(p, 0)) {
                if (p->id == 0x3FD) {
                    func_09AC5228((char *)p, 0x16, 0, 0);
                } else if (p->id == 0x3FE) {
                    func_09AC5228((char *)p, 0x17, 0, 0);
                }
            }
        }
        break;
    case 2:
        if (!is_set_09D222C0(p, 1)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23050 ---- */
/*
 * Same shape as func_09D1A868_em01 (src/overlays/em01/unit_09D1A868.c).
 */
void func_09D23050_em54(Obj_09D215E8 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x19, 0, 0);
        break;
    case 1:
        if (!is_set_09D215E8(p, 0)) {
            p->state++;
            func_09AC5228((char *)p, 0x1A, 0, 0);
        }
        break;
    case 2:
        if (!is_set_09D215E8(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23118 ---- */
void func_09D23118_em54(Obj_09D222C0 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x19, 0, 0);
        break;
    case 1:
        if (!is_set_09D222C0(p, 1)) {
            p->state++;
            func_09AC5228((char *)p, 0x1A, 0, 0);
        }
        break;
    case 2:
        if (!is_set_09D222C0(p, 1)) {
            p->state++;
            func_09AC5228((char *)p, 0x1F, 0, 0);
        }
        break;
    case 3:
        if (!is_set_09D222C0(p, 1)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23218 ---- */
extern void func_09C9BF10(char *, s32, s32, s32, f32);
static inline s32 flag_set(char *p, s32 off) {
    return (*(u16 *)(p + off) & 1) ? 1 : 0;
}

void func_09D23218_em54(char *p, s8 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x19, 0, 0);
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (kind == 1 && func_08864348(p + 0x80, 0, 56.0f)) {
            func_09C9BF10(p, 0xA, 0x2666, 0, 1.0f);
            func_09D213D0_em54(p, 0x25, 2, 1, 0x2AAB, 0);
        }
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 1;
            func_09AC5228(p, 0x1B, 0, 0);
        }
        break;
    case 2:
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0x1C);
        }
        break;
    case 3:
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23390 ---- */
void func_09D23390_em54(char *p, s32 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x4D, 0, 0);
        break;
    case 1:
        if (*(u16 *)(p + 0x324) != 0x435 || func_08864408(p + 0x80, 0, 10.0f)) {
            switch (kind) {
            case 1:
                *(s32 *)(p + 0x1F4) += 0x5B;
                break;
            case 2:
                *(s32 *)(p + 0x1F4) += 0xE3;
                break;
            case 3:
                *(s32 *)(p + 0x1F4) -= 0x5B;
                break;
            case 4:
                *(s32 *)(p + 0x1F4) -= 0xE3;
                break;
            }
        }
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x18, 0, 0);
            break;
        }
        if (*(u16 *)(p + 0x324) == 0x435 && func_08864348(p + 0x80, 0, 50.0f)) {
            func_09D2E2E0_em54(p, 8);
        }
        if (!flag_set(p, 0xBC)) {
            if (*(u16 *)(p + 0x324) == 0x435) {
                func_09AC5228(p, 0x4E, 0, 0);
            } else if (*(u16 *)(p + 0x324) == 0x436) {
                func_09AC5228(p, 0x4F, 0, 0);
            }
        }
        break;
    case 2:
        if (!flag_set(p, 0xFC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D235A8 ---- */
void func_09D235A8_em54(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        if (*(u16 *)(p + 0x324) == 0x3E9) {
            func_09AC5228(p, 0x1E, 0, 0);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
        }
        break;
    case 1:
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
        }
        break;
    case 2:
        if ((u8)func_08864408(p + 0x80, 0, 48.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 1;
        }
        break;
    case 3:
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D236E8 ---- */
typedef struct Ang_09D236E8 {
    s32 a[3];
} __attribute__((aligned(16))) Ang_09D236E8;

static inline void vec_xform_09D236E8(Mtx *mtx, Vec *src, Vec *dst) {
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

static inline s32 in_range(char *e, f32 lo, f32 hi) {
    if ((u8)func_08864408(e, 0, lo) && !(u8)func_08864408(e, 0, hi)) {
        return 1;
    }
    return 0;
}

static inline void turn(char *p, u16 target, u16 step) {
    s32 d = (u16)(target - *(s32 *)(p + 0x1F4));

    if (d < 0x8001) {
        if (d < step) {
            *(s32 *)(p + 0x1F4) += d;
        } else {
            *(s32 *)(p + 0x1F4) += step;
        }
    } else {
        if (d > 0x10000 - step) {
            *(s32 *)(p + 0x1F4) += d;
        } else {
            *(s32 *)(p + 0x1F4) -= step;
        }
    }
}

void func_09D236E8_em54(char *p, s32 kind) {
    s32 step = 0x174;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        if (kind == 0) {
            func_09AC5228(p, 0x13, 0, 0);
        } else {
            func_09AC5228(p, 0x14, 0, 0);
        }
        func_08865E40(p);
        *(u8 *)(p + 0x280) = 1;
        break;
    case 1:
        if ((u8)in_range(p + 0x80, 0.0f, 88.0f)) {
            Vec off;
            Vec res;
            Mtx m;
            Ang_09D236E8 ang;
            Vec rad;
            u16 target;

            ang.a[0] = 0;
            ang.a[1] = *(s32 *)(p + 0x1F4);
            ang.a[2] = 0;
            if (kind == 0) {
                off.x = 50.0f;
            } else {
                off.x = -50.0f;
            }
            off.y = 0.0f;
            off.z = 0.0f;
            func_09D1FD68_em54(&rad.x, (u16 *)ang.a);
            func_09D1FD50_em54(m.m);
            func_09D1FCA0_em54(m.m, m.m, rad.y);
            func_09D1FBF0_em54(m.m, m.m, rad.x);
            func_09D1FB40_em54(m.m, m.m, rad.z);
            vec_xform_09D236E8(&m, &off, &res);
            *(f32 *)(p + 0x200) += res.x;
            *(f32 *)(p + 0x208) += res.z;
            if (kind == 0) {
                target = func_09AC8AF0(p, p + 0x200, p + 0x5D0) + 0xC000;
            } else {
                target = func_09AC8AF0(p, p + 0x200, p + 0x5D0) + 0x4000;
            }
            turn(p, target, step);
        }
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23980 ---- */
extern void func_08865E64(char *);
extern void func_09AC8CF8(char *, char *);
extern u8 func_09AD9B50(char *, u16, s32);
void func_09D23980_em54(char *p, s32 kind) {
    char *q = p + 0x790;
    s32 arg;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0xB, 0, 0);
        *(u8 *)(p + 0x280) = 1;
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        *(f32 *)(p + 0x248) = 30.0f;
        func_08865E64(p);
        if (kind == 1) {
            *(u8 *)(p + 0x769) = 0x32;
        }
        break;
    case 1:
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        if (kind == 1) {
            *(s32 *)(q + 0x24) = (*(s32 *)(q + 0x24) + 0x8000) & 0xFFFF;
            arg = 4;
        } else {
            arg = 0;
        }
        *(s32 *)(q + 0x28) = 0;
        func_09AC8CF8(p, q + 0x20);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(u8 *)(p + 0x637) != 0) {
            func_09AD9B50(p, 0x40, arg);
        }
        if (*(f32 *)(p + 0x76C) <= 0.0f) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23AF0 ---- */
void func_09D23AF0_em54(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0xD, 0, 0);
        func_09D208F0_em54(p, 1);
        *(u8 *)(p + 0x280) = 1;
        break;
    case 1:
        func_09D20B80_em54(p);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if (*(u16 *)(p + 0x324) == 0x3F5 && (u8)func_08864348(p + 0x80, 0, 58.0f)) {
            func_09D2E2E0_em54(p, 9);
            func_09D2E2E0_em54(p, 0x1A);
        }
        if (!flag_set(p, 0xBC)) {
            if (*(f32 *)(p + 0x76C) <= 0.0f) {
                *(u8 *)(p + 0x1D5) += 2;
                func_09AC5228(p, 0xE, 0, 0);
                func_09D208F0_em54(p, 2);
            } else {
                *(u8 *)(p + 0x1D5) += 1;
                *(f32 *)(p + 0x240) = 0.0f;
                *(f32 *)(p + 0x244) = 0.0f;
                *(f32 *)(p + 0x248) = 80.0f;
                func_08865E64(p);
                func_09AC5228(p, 0xC, 0, 0);
            }
        }
        break;
    case 2:
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x28) = 0;
        func_09AC8CF8(p, q + 0x20);
        *(f32 *)(p + 0x76C) -= *(f32 *)(p + 0x248);
        if ((u8)func_09AD9A10(p, 0x40, 0) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xE, 0, 0);
            func_09D208F0_em54(p, 2);
        }
        break;
    case 3:
        func_09D20B80_em54(p);
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23D30 ---- */
static inline void turn_09D23D30(char *p, u16 target, s32 step) {
    s32 d = (u16)(target - *(s32 *)(p + 0x1F4));

    d += step;
    if ((u16)d < step * 2) {
        *(s32 *)(p + 0x1F4) = target & 0xFFFF;
    } else {
        *(s32 *)(p + 0x1F4) = (*(s32 *)(p + 0x1F4) + step) & 0xFFFF;
    }
}

void func_09D23D30_em54(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(s32 *)(q + 0x34) = (*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4)) & 0xFFFF;
        if (*(s32 *)(q + 0x34) <= 0x4000 || *(s32 *)(q + 0x34) >= 0xC000) {
            func_09AC5228(p, 0xB, 0, 0);
            *(s32 *)(p + 0x414) = 0x1F;
        } else {
            func_09AC5228(p, 0x12, 0, 0);
            *(s32 *)(p + 0x414) = 0x1B;
        }
        if (*(s32 *)(q + 0x34) >= 0x8000) {
            *(s32 *)(q + 0x34) -= 0x10000;
        }
        break;
    case 1:
        if (*(s8 *)(p + 0xBE) == 0) {
            turn_09D23D30(p, *(u16 *)(p + 0x76A), *(s32 *)(q + 0x34) / *(s32 *)(p + 0x414));
        }
        if (!flag_set(p, 0xBC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23EB0 ---- */
void func_09D23EB0_em54(char *p, s32 kind) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 1;
        func_09AC5228(p, 0x11, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(p + 0x80, 0, 70.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 2:
        if (kind == 0) {
            if (!flag_set(p, 0xBC)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09D211F8_em54(p, 0, 0);
            }
        } else if ((u8)func_08864408(p + 0x80, 0, 146.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D23FC8 ---- */
/* func_09D23FC8_em54: state machine on the byte at +0x1D5 (states 0 and 1). */
typedef struct Obj_09D23FC8 {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 w410; /* 0x410 */
} Obj_09D23FC8;

void func_09D23FC8_em54(Obj_09D23FC8 *o) {
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        func_09AC5228((char *)o, 0x12, 0, 0);
        o->w410 &= ~2;
        o->b280 = 1;
        break;
    case 1:
        if ((u8)func_08864408(o->sub80, 0, 6.0f) != 0) {
            if ((u8)func_08864408(o->sub80, 0, 54.0f) == 0) {
                o->w1F4 -= 0x555;
            }
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        func_09D211F8_em54((char *)o, 0, 0);
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D240B0 ---- */
/* func_09D240B0_em54: state machine on the byte at +0x1D5 (states 0 to 3). */
void func_09D240B0_em54(char *p) {
    char *q = p + 0x790;
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(q + 0x49) = 0;
        if (*(u16 *)(p + 0x324) == 0x3E9) {
            func_09AC5228(p, 0x1E, 0, 0);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xA, 0, 0);
            func_09D208F0_em54(p, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = st + 1;
            func_09AC5228(p, 0xA, 0, 0);
            func_09D208F0_em54(p, 0);
        }
        break;
    case 2:
        if (func_08864348(p + 0x80, 0, 48.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09D20B80_em54(p);
        }
        break;
    case 3:
        func_09D20B80_em54(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
}

/* ---- unit_09D24228 ---- */
/* func_09D24228_em54: landing state machine on the byte at +0x1D5 (states 0 to 2). */
extern char *D_089CBBE4;
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
void func_09D24228_em54(char *p, s32 arg1) {
    char *q = p + 0x790;
    f32 d;
    f32 v;
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228(p, 0xB, 0, 0);
        func_08865E40(p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        d = *(f32 *)(p + 0x204) - (1000.0f + *(f32 *)(p + 0x2CC));
        if (d > 0.0f) {
            do {
                v = *(f32 *)(p + 0x244) - 0.75f;
                d += v;
                *(f32 *)(p + 0x244) = v;
            } while (!(d <= 0.0f) && !(v < -200.0f));
        }
        *(u8 *)(q + 0x49) = 0;
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x28) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x20) = 0;
        *(s32 *)(q + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x28) = 0;
        func_09AC8CF8(p, q + 0x20);
        if (*(f32 *)(p + 0x244) < -10.0f) {
            *(f32 *)(p + 0x244) += 0.75f;
        }
        if (*(f32 *)(p + 0x2CC) >= *(f32 *)(p + 0x204)) {
            *(f32 *)(p + 0x244) = 0.0f;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 && 0.0f == *(f32 *)(p + 0x244)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x11, 0, 0);
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            *(u8 *)(p + 0x280) = 0;
            func_08812F90(D_089CBBE4, 1, p);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
        }
        break;
    case 2:
        if (arg1 == 0) {
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D5) = st + 1;
                func_09D211F8_em54(p, 0, 0);
            }
        } else if ((u8)func_08864408(p + 0x80, 0, 146.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D244B0 ---- */
/*
 * Same code as func_09D1ECA8_em01 (src/overlays/em01/unit_09D1ECA8.c) with other symbols and constants.
 */
/* func_09D244B0_em54 (em01.ovl, ULES01213) */
void func_09D244B0_em54(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xB, 0, 0);
        *(u8 *)(s + 0x49) = 0;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* ---- unit_09D24570 ---- */
/*
 * Same code as func_09D1ED68_em01 (src/overlays/em01/unit_09D1ED68.c) with other symbols and constants.
 */
/* func_09D24570_em54 (em01.ovl, ULES01213) */
void func_09D24570_em54(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xC, 0, 0);
        func_08865E64(p);
        *(s32 *)(p + 0x244) = 0;
        *(s32 *)(p + 0x240) = 0;
        *(u8 *)(s + 0x49) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size off

/* ---- unit_09D24640 ---- */
/* func_09D24640_em54: turns towards the target until it is near or the timer ends. */
void func_09D24640_em54(char *o) {
    char *p = o + 0x790;
    f32 d;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 2;
        *(u32 *)(o + 0x410) &= ~2;
        *(s32 *)(p + 0x34) = 0x100;
        func_09AC5228(o, 0xB, 0, 0);
        *(u8 *)(p + 0x49) = 0;
        break;
    case 1:
        func_09AD9B50(o, *(u16 *)(p + 0x34), 1);
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x28) = 0;
        *(s32 *)(p + 0x20) = 0;
        func_09AC8CF8(o, p + 0x20);
        d = dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0));
        if (--*(s32 *)(o + 0x414) <= 0 || d <= 10.0f * *(f32 *)(o + 0x248)) {
            *(u8 *)(o + 0x1D5) += 1;
            func_08865E40(o);
            func_09D21200_em54(o, 0);
        }
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}

/* ---- unit_09D247A0 ---- */
/* func_09D247A0_em54 (em54.ovl, ULES01213) */
extern void func_09ACF980(char *, char *, f32, f32);
static inline f32 vec_dist_09D247A0(Vec *a, Vec *b) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

void func_09D247A0_em54(char *p) {
    char *s = p + 0x790;
    f32 d;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(s + 0x34) = 0x100;
        func_09AC5228(p, 0xB, 0, 0);
        *(u8 *)(s + 0x49) = 0;
        break;
    case 1:
        *(s32 *)(s + 0x24) = func_09AC8AF0(p, (char *)((Vec *)(p + 0x200)), (char *)((Vec *)(p + 0x5D0)));
        *(s32 *)(s + 0x28) = 0;
        func_09ACF980(p, s + 0x20, 0.0f, 0.0f);
        func_09AC8CF8(p, s + 0x20);
        d = vec_dist_09D247A0((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || d <= 10.0f * *(f32 *)(p + 0x248)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* ---- unit_09D248F8 ---- */
/* func_09D248F8_em54: state machine on the byte at +0x1D5 (states 0 and 1). */
void func_09D248F8_em54(char *p) {
    char *q = p + 0x790;
    u8 st = *(u8 *)(p + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x12, 0, 0);
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(q + 0x49) = 0;
        break;
    case 1:
        if ((u8)func_08864408(p + 0x80, 0, 6.0f) != 0) {
            if ((u8)func_08864408(p + 0x80, 0, 54.0f) == 0) {
                *(s32 *)(p + 0x1F4) -= 0x555;
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 2);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* ---- unit_09D24A08 ---- */
/* func_09D24A08_em54: turns towards the target until it faces it or the timer ends. */
void func_09D24A08_em54(char *p) {
    char *s = p + 0x790;
    s32 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xB, 0, 0);
        *(s32 *)(s + 0x34) = 0x180;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        *(u8 *)(s + 0x49) = 0;
        *(s32 *)(p + 0x414) = 0x96;
        break;
    case 1:
        r = func_09AD9B50(p, *(u16 *)(s + 0x34), 1);
        if (--*(s32 *)(p + 0x414) <= 0 || r != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D24B10 ---- */
/* func_09D24B10_em54: byte state machine at +0x1D5 (states 0 to 5), area change. */
struct Sub_09D24B10 {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x49 - 0x2C];
    u8 b49;
};

/* Placeholder class; field names are their offsets. */
struct Obj_09D24B10 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0xBC - 0x4];
    u16 hBC;                 /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;                 /* 0x1E8 */
    char pad1E9[0x1F0 - 0x1E9];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec v200;                /* 0x200; .y is 0x204 */
    char pad210[0x244 - 0x210];
    f32 f244;                /* 0x244 */
    f32 f248;                /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280;                 /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;                /* 0x29A */
    char pad29C[0x2CC - 0x29C];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x2E0 - 0x2D0];
    u16 h2E0;                /* 0x2E0 */
    char pad2E2[0x410 - 0x2E2];
    s32 w410;                /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x504 - 0x418];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    char pad508[0x540 - 0x508];
    u16 h540;                /* 0x540 */
    char pad542[0x5D0 - 0x542];
    Vec tgt;                 /* 0x5D0; .y is 0x5D4 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub_09D24B10 sub;                 /* 0x790 */
};

extern char *D_089CBBEC;
extern char D_09D3A758_em54[];
extern void func_09AD8880(char *p, s32 id, char *tbl);
extern void func_09ACFC00(char *p, Vec *out);
extern s32 func_09C40040(u16 idx, Vec *pos);
extern void func_09ACFE38(char *p);
extern void func_08844390(char *a, char *p);
void func_09D24B10_em54(Obj_09D24B10 *o) {
    Sub_09D24B10 *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->w410 &= ~2;
        func_08865E40((char *)o);
        func_09AC5228((char *)o, 0xD, 0, 0);
        func_09D208F0_em54((char *)o, 1);
        func_09ACFC00((char *)o, &o->tgt);
        s->b49 = 1;
        break;
    case 1:
        func_09D20B80_em54((char *)o);
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228((char *)o, 0xC, 0, 0);
            func_08865E40((char *)o);
            o->f248 = 80.0f;
        }
        break;
    case 2:
        o->h76A = func_09AC8AF0((char *)o, (char *)&o->v200, (char *)&o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880((char *)o, 0x4E1, D_09D3A758_em54);
        s->w20 = o->w1F0;
        s->w24 = o->w1F4;
        s->w28 = 0;
        func_09AC8CF8((char *)o, (char *)&s->w20);
        if ((u8)func_09C40040(o->h29A, &o->v200) == 0) {
            o->state++;
        }
        break;
    case 3:
        o->state++;
        break;
    case 4:
        o->state++;
        o->timer = 600;
        func_09ACFE38((char *)o);
        if (o->h2E0 == o->h540 || o->h540 == 0xFFFF) {
            func_08844390(D_089CBBEC, (char *)o);
            o->v88(2, 9, 1);
        } else {
            if (o->b6DB != 0) {
                o->h504 = o->h2E0 = o->h540;
                o->h506 = 3;
                func_09AB9070((char *)o, &o->tgt);
            }
            o->v88(2, 0xA, 1);
            func_08844390(D_089CBBEC, (char *)o);
        }
        break;
    case 5:
        if (o->b6DB != 0) {
            o->state = 4;
        }
        break;
    }
    if (o->v200.y < o->f2CC) {
        o->v200.y = o->f2CC;
    }
}

/* ---- unit_09D24D88 ---- */
/* func_09D24D88_em54: byte state machine at +0x1D5 (states 0 to 3): goes to the target, then levels the angles. */
struct Sub_09D24D88 {
    char pad00[0x20];
    s32 w20;
    s32 w24;
    s32 w28;
    char pad2C[0x30 - 0x2C];
    s32 w30;
    s32 w34;
    s32 w38;
    char pad3C[0x49 - 0x3C];
    u8 b49;
};

/* Placeholder class; field names are their offsets. */
struct Obj_09D24D88 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0xBC - 0x4];
    u16 hBC;                 /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    s32 w1F8;                /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec v200;                /* 0x200; .y is 0x204 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280;                 /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A;                /* 0x29A */
    char pad29C[0x2CC - 0x29C];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x2E0 - 0x2D0];
    u16 h2E0;                /* 0x2E0 */
    char pad2E2[0x410 - 0x2E2];
    s32 w410;                /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x504 - 0x418];
    u16 h504;                /* 0x504 */
    u16 h506;                /* 0x506 */
    char pad508[0x540 - 0x508];
    u16 h540;                /* 0x540 */
    char pad542[0x5D0 - 0x542];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub_09D24D88 sub;                 /* 0x790 */
};

static inline void vec_copy_09D24D88(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09D24D88_em54(Obj_09D24D88 *o) {
    Sub_09D24D88 *s;

    s = &o->sub;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 2;
        o->w410 &= ~2;
        s->w34 = 0x100;
        func_09AC5228((char *)o, 0xC, 0, 0);
        func_08865E40((char *)o);
        o->f248 = 80.0f;
        o->h76A = func_09AC8AF0((char *)o, (char *)&o->v200, (char *)&o->tgt);
        o->w1F4 = o->h76A;
        o->h540 = 0xFFFF;
        s->b49 = 1;
        break;
    case 1: {
        Vec a;
        Vec b;
        f32 d;
        o->h76A = func_09AC8AF0((char *)o, (char *)&o->v200, (char *)&o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880((char *)o, 0xE5, D_09D3A758_em54);
        s->w20 = o->w1F0;
        s->w24 = o->w1F4;
        s->w28 = 0;
        func_09AC8CF8((char *)o, (char *)&s->w20);
        vec_copy_09D24D88(&o->v200, &a);
        vec_copy_09D24D88(&o->tgt, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        d = vec_dist(&a, &b);
        o->timer--;
        if (d <= 1000.0f || o->timer < 0) {
            o->state++;
            func_09AC5228((char *)o, 0xE, 0, 0);
            func_09D208F0_em54((char *)o, 2);
        }
        break;
    }
    case 2:
        func_09D20B80_em54((char *)o);
        if (o->w1F0 != 0) {
            if (o->w1F0 < 0x8000) {
                o->w1F0 -= s->w30;
            } else {
                o->w1F0 += s->w30;
            }
            o->w1F0 = (u16)o->w1F0;
        }
        if (o->w1F8 != 0) {
            if (o->w1F8 < 0x8000) {
                o->w1F8 -= s->w38;
            } else {
                o->w1F8 += s->w38;
            }
            o->w1F8 = (u16)o->w1F8;
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->timer = 600;
            o->v88(2, 1, 1);
        }
        break;
    case 3:
        if (o->b6DB != 0) {
            o->timer = 600;
            o->v88(2, 1, 1);
        }
        break;
    }
    if (o->v200.y < o->f2CC) {
        o->v200.y = o->f2CC;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D25068 ---- */
/* func_09D25068_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4); C++ for the virtual call at vtable +0x88. */
/* Placeholder class; only the virtual method at vtable +0x88 is used. */
struct Obj_09D25068 {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

extern char D_09CDEF40[];
extern UnkRec1D0_A D_09BB89B0[];
extern Vec *func_09AD1D08(char *p, s32 id);
extern "C" void func_09D25068_em54(char *p) {
    char *s;
    char *e;

    s = p + 0x790;
    e = D_09CDEF40 + *(u16 *)(p + 0x29A) * 32;
    Vec *v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(s + 0x34) = 0x100;
        func_09AC5228(p, 0xC, 0, 0);
        func_08865E40(p);
        *(f32 *)(p + 0x248) = 80.0f;
        *(f32 *)(p + 0x5D4) = *(f32 *)(e + 0x18);
        v = func_09AD1D08(p, *(s32 *)D_09BB89B0[*(u8 *)(p + 0x1E8)].unk158);
        if (v == 0) {
            *(f32 *)(p + 0x5D0) = *(f32 *)(e + 0x10) / 2.0f;
            *(f32 *)(p + 0x5D8) = *(f32 *)(e + 0x14) / 2.0f;
        } else {
            *(f32 *)(p + 0x5D0) = v->x;
            *(f32 *)(p + 0x5D8) = v->z;
        }
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (char *)((Vec *)(p + 0x200)), (char *)((Vec *)(p + 0x5D0)));
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
        *(u8 *)(s + 0x49) = 1;
        *(s32 *)(p + 0x414) = 900;
        break;
    case 1:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (char *)((Vec *)(p + 0x200)), (char *)((Vec *)(p + 0x5D0)));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE5, D_09D3A758_em54);
        *(s32 *)(s + 0x20) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8(p, s + 0x20);
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 900;
            func_09ACFC00(p, (Vec *)(p + 0x5D0));
        }
        break;
    case 2:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (char *)((Vec *)(p + 0x200)), (char *)((Vec *)(p + 0x5D0)));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE1, D_09D3A758_em54);
        *(s32 *)(s + 0x20) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8(p, s + 0x20);
        if ((u8)func_09C40040(*(u16 *)(p + 0x29A), (Vec *)(p + 0x200)) == 0 ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 600;
        func_09ACFE38(p);
        if (*(u16 *)(p + 0x2E0) == *(u16 *)(p + 0x540) || *(u16 *)(p + 0x540) == 0xFFFF) {
            func_08844390(D_089CBBEC, p);
            ((Obj_09D25068 *)p)->v88(2, 9, 1);
        } else {
            if (*(u8 *)(p + 0x6DB) != 0) {
                *(u16 *)(p + 0x504) = *(u16 *)(p + 0x2E0) = *(u16 *)(p + 0x540);
                *(u16 *)(p + 0x506) = 3;
                func_09AB9070(p, (Vec *)(p + 0x5D0));
            }
            ((Obj_09D25068 *)p)->v88(2, 0xA, 1);
            func_08844390(D_089CBBEC, p);
        }
        break;
    case 4:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(u8 *)(p + 0x1D5) = 3;
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* ---- unit_09D25430 ---- */
/* func_09D25430_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 3); C++ for the virtual call at vtable +0x88. */
/* Placeholder class; only the virtual method at vtable +0x88 is used. */
extern char D_09D3A7B8_em54[];
extern "C" void func_09D25430_em54(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3F5) {
            func_09AC5228(p, 0xD, 0, 0);
            func_09D208F0_em54(p, 1);
        } else {
            *(u8 *)(p + 0x1D5) += 1;
        }
        *(u8 *)(s + 0x49) = 1;
        break;
    case 1:
        func_09D20B80_em54(p);
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x240) = 0;
            *(s32 *)(p + 0x244) = 0;
            func_08865E64(p);
            *(f32 *)(p + 0x248) = 80.0f;
            func_09AC5228(p, 0xC, 0, 0);
        }
        break;
    case 2:
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            ((Obj_09D25068 *)p)->v88(2, 0xC, 1);
        }
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (char *)((Vec *)(p + 0x200)), (char *)((Vec *)(p + 0x5D0)));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0x121, D_09D3A7B8_em54);
        *(s32 *)(s + 0x20) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x24) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x28) = 0;
        func_09AC8CF8(p, s + 0x20);
        break;
    case 3:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((Obj_09D25068 *)p)->v88(2, 0xC, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D25688 ---- */
/* func_09D25688_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5 (states 0 and 1). */
void func_09D25688_em54(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0xE, 0, 0);
        *(u8 *)(s + 0x49) = 1;
        func_09D208F0_em54(p, 2);
        break;
    case 1:
        func_09D20B80_em54(p);
        if (*(s32 *)(p + 0x1F0) != 0) {
            if (*(s32 *)(p + 0x1F0) < 0x8000) {
                *(s32 *)(p + 0x1F0) -= *(s32 *)(s + 0x30);
            } else {
                *(s32 *)(p + 0x1F0) += *(s32 *)(s + 0x30);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        if (*(s32 *)(p + 0x1F8) != 0) {
            if (*(s32 *)(p + 0x1F8) < 0x8000) {
                *(s32 *)(p + 0x1F8) -= *(s32 *)(s + 0x38);
            } else {
                *(s32 *)(p + 0x1F8) += *(s32 *)(s + 0x38);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size off

/* ---- unit_09D257E0 ---- */
/* func_09D257E0_em54 (em54.ovl, ULES01213) */
void func_09D257E0_em54(char *o) {
    char *p = o + 0x790;
    u8 st = *(u8 *)(o + 0x1D5);

    switch (st) {
    case 0:
        *(u8 *)(o + 0x280) = 2;
        func_09AC5228(o, 0xC, 0, 0);
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x1D7) = 0;
        *(u32 *)(o + 0x410) &= ~2;
        *(s32 *)(o + 0x240) = 0;
        *(s32 *)(o + 0x244) = 0;
        func_08865E64(o);
        if (*(f32 *)(o + 0x248) <= 80.0f) {
            *(f32 *)(o + 0x248) = 80.0f;
        }
        *(u8 *)(p + 0x49) = 1;
        break;
    case 1:
        if (*(u8 *)(o + 0x1D7) == 0) {
            if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(o + 0x1D7) += 1;
                func_09AC5228(o, 0xE, 0, 0);
            }
        }
        if (dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) <= 3000.0f ||
            --*(s32 *)(o + 0x414) <= 0) {
            if (--*(u8 *)(p + 0x43) <= 0) {
                func_09D21200_em54(o, 1);
            } else {
                *(u16 *)(o + 0x50E) += 1;
                *(u16 *)(o + 0x50E) &= 3;
                func_09AB9070(o, (Vec *)(o + 0x5D0));
                *(s32 *)(o + 0x414) =
                    (s32)(1.5f * dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) / 50.0f);
                func_09AC8630(o, 2, 0xD);
            }
        }
        *(u16 *)(o + 0x76A) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        *(u16 *)(o + 0x76A) = *(u16 *)(o + 0x76A) - *(s32 *)(o + 0x1F4);
        func_09AD8880(o, 0xE1, D_09D3A758_em54);
        *(s32 *)(p + 0x20) = *(s32 *)(o + 0x1F0);
        *(s32 *)(p + 0x24) = *(s32 *)(o + 0x1F4);
        *(s32 *)(p + 0x28) = 0;
        func_09AC8CF8(o, p + 0x20);
        break;
    }
    if (*(f32 *)(o + 0x204) < *(f32 *)(o + 0x2CC)) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
}

/* ---- unit_09D25A88 ---- */
/* func_09D25A88_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2), with the +0x29A id mapping in state 1. */
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" void func_09D25A88_em54(char *p, s32 mode) {
    char *s = p + 0x790;
    s32 done = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x34) = 0x100;
        func_09AC5228(p, 0xB, 0, 0);
        *(u8 *)(s + 0x49) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 10.0f;
        break;
    case 1:
        func_09AC8CF8(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) > 500.0f + *(f32 *)(p + 0x2CC)) {
            if (*(f32 *)(p + 0x244) < 100.0f) {
                *(f32 *)(p + 0x244) += 0.75f;
            }
        }
        switch (mode) {
        case 0:
            if (*(f32 *)(p + 0x204) >= D_09BCC5A8[*(u16 *)(p + 0x29A)]) {
                done = 1;
            }
            break;
        case 1:
            switch (conv_id(*(u16 *)(p + 0x29A))) {
            case 0xB0:
                if (*(f32 *)(p + 0x204) >= 2200.0f) {
                    done = 1;
                }
                break;
            case 0x5E:
            default:
            case 0x61:
                if (*(f32 *)(p + 0x204) >= 4500.0f) {
                    done = 1;
                }
                break;
            }
            break;
        case 2:
            if (*(f32 *)(p + 0x204) >= *(f32 *)(p + 0x5D4)) {
                done = 1;
            }
            break;
        }
        if (done != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
        }
        break;
    case 2:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D21200_em54(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D25D70 ---- */
/* func_09D25D70_em54: state machine on the byte at +0x1D5 (states 0 and 1). */
void func_09D25D70_em54(Obj_09D23FC8 *o) {
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09AC5228((char *)o, 0x37, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(o->sub80, 0, 40.0f) != 0) {
            if ((u8)func_08864408(o->sub80, 0, 60.0f) == 0) {
                o->w1F4 += 0x444;
            }
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        func_09D211F8_em54((char *)o, 0, 0);
        break;
    }
}

/* ---- unit_09D25E58 ---- */
/* func_09D25E58_em54: state machine on the byte at +0x1D5 (states 0 and 1). */
void func_09D25E58_em54(Obj_09D23FC8 *o) {
    u8 st;

    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09AC5228((char *)o, 0x38, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(o->sub80, 0, 40.0f) != 0) {
            if ((u8)func_08864408(o->sub80, 0, 60.0f) == 0) {
                o->w1F4 -= 0x444;
            }
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        func_09D211F8_em54((char *)o, 0, 0);
        break;
    }
}

/* ---- unit_09D25F40 ---- */
/* func_09D25F40_em54 (em54.ovl, ULES01213): byte state machine at +0x1D5 (states 0 and 1). */
void func_09D25F40_em54(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2E, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
            if (func_08864348(p + 0x80, 0, 74.0f) != 0) {
                func_09C9BF10(p, 0xA, 0, 0, 1.0f);
                func_09D2E2E0_em54(p, 0x1B);
            }
            if (func_08864348(p + 0x80, 0, 78.0f) != 0) {
                func_09D213D0_em54(p, 0x25, 0, 0, 0, 0);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D26078 ---- */
#define FLAG_BC(p) ((s32)((*(u16 *)((p) + 0xBC) & 1) != 0))
#define STATE(p) (*(u8 *)((p) + 0x1D5))
extern void func_09B658B8(char *, char *, s32, s32, s32, s32);
void func_09D26078_em54(char *p, s32 flag) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2F, 0, 0);
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 104.0f)) {
            if ((s8)flag != 0) {
                func_09B658B8(D_09C18FD0, p, 0x10, 0, 0xFD00, 0);
            } else {
                func_09B658B8(D_09C18FD0, p, 0xF, 0, 0, 0);
            }
        }
        if (FLAG_BC(p) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                STATE(p) += 1;
                func_09AC5228(p, 0x30, 0, 0);
            }
        }
        break;
    case 2:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D261E0 ---- */
extern void func_09CB03F0(char *owner, u8 kind);
extern void func_09ACB940(char *, s32, s32, s32);
extern void func_09B65F68(char *, char *, s32, s32, char *);
/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(char *e, f32 lo, f32 hi) {
    if ((u8)func_08864408(e, 0, lo) && !(u8)func_08864408(e, 0, hi)) {
        return 1;
    }
    return 0;
}

void func_09D261E0_em54(char *p, s32 flag) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x40) {
            if (in_frames(p + 0x80, 28.0f, 48.0f)) {
                func_09AD9B50(p, 0x333, 6);
            }
            if (flag != 0) {
                if (func_08864348(p + 0x80, 0, 30.0f)) {
                    func_09CB03F0(p, 2);
                }
                if ((*(u8 *)(p + 0x2B8) & 1) == 0) {
                    if (func_08864348(p + 0x80, 0, 126.0f)) {
                        func_09ACB940(p, 0x38, 0x12, 2);
                        func_09B65F68(D_09C18FD0, p, 4, 0, 0);
                    }
                    if (func_08864348(p + 0x80, 0, 160.0f)) {
                        func_09ACB940(p, 0x38, 0x12, 2);
                        func_09B65F68(D_09C18FD0, p, 5, 0, 0);
                    }
                }
            }
        }
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D263D8 ---- */
extern s32 func_08866284(char *);
extern char *func_088DCEBC(s32, s32);
extern void func_09ACB3E0(char *, s32, s32, s32, s32, Vec *, s32);
extern void func_09CB04D0(void *a, char *ent);
extern void func_09D2E338_em54(char *);
extern s8 D_089AA1C8[];
extern s32 D_09A4F0C4;
/* Frame test scaled by the animation speed at +0x4B0. */
static inline s32 at_frame(char *p, f32 t) {
    f32 k = *(f32 *)(p + 0x4B0);
    if (1.0f != k) {
        t *= k;
    }
    return func_08864348(p + 0x80, 0, t);
}

void func_09D263D8_em54(char *p, s32 kind) {
    char *sub = p + 0x790;
    char *t;

    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 100;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x3B, 0, 0);
        switch ((u8)kind) {
        case 0:
        case 1:
        case 3:
            *(s32 *)(p + 0x414) = 2;
            *(u8 *)(p + 0x769) = 0x32;
            break;
        case 2:
        case 4:
            *(s32 *)(p + 0x414) = 2;
            *(u8 *)(p + 0x769) = 0;
            break;
        }
        break;
    case 1:
        if (func_08864348(p + 0x80, 0, 56.0f)) {
            switch ((u8)kind) {
            case 0:
            case 1:
            case 3:
                func_09CB03F0(p, 1);
                break;
            case 2:
            case 4:
                func_09CB03F0(p, 0);
                break;
            }
        }
        if (FLAG_BC(p) == 0) {
            if (--*(s32 *)(p + 0x414) <= 0) {
                STATE(p) += 1;
                func_09AC5228(p, 0x3C, 0, 0);
                *(u8 *)(p + 0x769) = 0;
            }
        }
        break;
    case 2:
        if (at_frame(p, 2.0f)) {
            if ((u8)kind == 4 && *(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
                t = func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542));
                if (t != 0) {
                    vec_copy_09D24D88((Vec *)(t + 0x200), (Vec *)(sub + 0x10));
                    func_09ACB3E0(p, 0x1F, D_089AA1C8[*(u8 *)(p + 0x1E8)], func_08866284(p), 0,
                                  (Vec *)(sub + 0x10), 3);
                    func_09CB04D0(func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542)), p);
                }
            }
        }
        if (func_08864348(p + 0x80, 0, 36.0f)) {
            func_09D2E338_em54(p);
            if ((u8)kind == 4) {
                if (*(u16 *)(p + 0x50A) == 1 && *(u16 *)(p + 0x50C) == 0) {
                    if (func_088DCEBC(D_09A4F0C4, *(u8 *)(p + 0x542)) != 0) {
                        func_09B65F68(D_09C18FD0, p, 2, 1, sub + 0x10);
                    } else {
                        func_09B65F68(D_09C18FD0, p, 2, 0, 0);
                    }
                }
            } else {
                func_09B65F68(D_09C18FD0, p, (u8)kind, 0, 0);
            }
        }
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size reset

/* ---- unit_09D26770 ---- */
/*
 * Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants.
 */
void func_09D26770_em54(Obj_09D21680 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228((char *)p, 0x2A, 0, 0);
        break;
    case 1:
        if (!is_set_09D21680(p, 0)) {
            p->state++;
            func_09D211F8_em54((char *)p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

/* ---- unit_09D267F8 ---- */
void func_09D267F8_em54(char *p) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(s32 *)(p + 0x414) = 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (*(u8 *)(p + 0x1E8) == 0x40) {
            *(u8 *)(p + 0x769) = 0x28;
            func_09AC5228(p, 0x51, 0, 0);
        } else {
            func_09AC5228(p, 0x29, 0, 0);
        }
        break;
    case 1:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            if (*(u8 *)(p + 0x1E8) == 0x40) {
                *(u8 *)(p + 0x769) = 0x14;
            }
            func_09AC5228(p, 0x21, 0, 0);
        }
        break;
    case 2:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            *(u8 *)(p + 0x769) = 0;
            func_09AC5228(p, 0x4C, 0, 0);
        }
        break;
    case 3:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D26948 ---- */
void func_09D26948_em54(char *p) {
    switch (STATE(p)) {
    case 0:
        STATE(p) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x35, 0, 0);
        *(u8 *)(p + 0x280) = 1;
        break;
    case 1:
        if (FLAG_BC(p) == 0) {
            STATE(p) += 1;
            func_09D211F8_em54(p, 0, 0);
        }
        break;
    }
}

/* ---- unit_09D269E0 ---- */
typedef struct Ang_09D269E0 {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang_09D269E0;

/* Moves the object (x, z) by 15 or 20 units along the heading at +0x7B4. */
void func_09D269E0_em54(char *p) {
    Vec off;
    Vec r;
    Mtx m;
    Ang_09D269E0 ia;
    Vec ang;

    ia.x = 0;
    ia.y = *(s32 *)(p + 0x7B4);
    ia.z = 0;
    if ((unsigned int)(*(u8 *)(p + 0x1E8) - 0x40) < 2) {
        vec_set(&off, 0.0f, 0.0f, 20.0f, 1.0f);
    } else {
        vec_set(&off, 0.0f, 0.0f, 15.0f, 1.0f);
    }
    func_09D1FD68_em54((f32 *)&ang, (u16 *)&ia);
    func_09D1FD50_em54(m.m);
    func_09D1FCA0_em54(m.m, m.m, ang.y);
    func_09D1FBF0_em54(m.m, m.m, ang.x);
    func_09D1FB40_em54(m.m, m.m, ang.z);
    vec_xform_09D236E8(&m, &off, &r);
    *(f32 *)(p + 0x200) += r.x;
    *(f32 *)(p + 0x208) += r.z;
}

#pragma optimize_for_size reset

}
