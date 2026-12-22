/* unit_09D28CB8: module em75 (ULES01213)
 * Bounds (hypothesis): func_09D28CB8_em75 to func_09D2D5C0_em75 (0x09D28CB8-0x09D2D818),
 * one unit because func_09D291A0_em75 is static: its callers func_09D28CB8_em75 and
 * func_09D2D5C0_em75 keep argument registers live across the call (hypothesis: the
 * compiler does so only for a static function of the same file). C++ because some functions make
 * virtual calls; the functions first matched as C compile to the same code as C++.
 */
#pragma exceptions off

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

#include "unk_game.h"
#include "unk_records.h"

extern "C" {

static void func_09D291A0_em75(f32 *dst);

#pragma optimize_for_size off

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Ang {
    s32 x, y, z, w;
} __attribute__((aligned(16))) Ang;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Ent {
    char pad[0x3C];
    u16 flags;
    s8 b3E;
    u8 b3F;
} Ent;

typedef struct Sub {
    char pad[0x40];
    s32 ang[4]; /* 0x40 */
    s32 pad50;
    s32 turn; /* 0x54 */
} Sub;

typedef struct Obj {
    char pad[0x80];
    Ent ent[3];
    char pad140[0x1D5 - 0x140];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 angle; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos; /* 0x200 */
    char pad210[0x240 - 0x210];
    Vec vel; /* 0x240 */
    Vec acc; /* 0x250 */
    char pad260[0x280 - 0x260];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x5D0 - 0x414];
    Vec target; /* 0x5D0 */
    char pad5E0[0x76A - 0x5E0];
    u16 goal; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub sub; /* 0x790 */
} Obj;

extern s32 func_08864408(f32, void *, s32);
extern void func_08865E64(void *);
extern void func_09AC5228(void *, s32, s32, s32);
extern u16 func_09AC8AF0(void *, void *, void *);
extern void func_09AC8DE0(void *, void *);
extern void func_09D26158_em75(void *, s16, s32);
extern void func_09D28F90_em75(f32 *, f32 *, f32);
extern void func_09D29040_em75(f32 *, f32 *, f32);
extern void func_09D290F0_em75(f32 *, f32 *, f32);
extern void func_09D291B8_em75(f32 *, u16 *);

static inline s32 is_set(Obj *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

static inline void vec_set(Vec *v, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(v)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

void func_09D28CB8_em75(Obj *p) {
    Vec v;
    Mtx m;
    Ang ang;
    Vec rad;
    Sub *sub = &p->sub;

    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        ang.x = 0;
        ang.y = p->angle;
        ang.z = 0;
        vec_set(&v, 0.0f, 0.0f, 1100.0f, 1.0f);
        func_09D291B8_em75(&rad.x, (u16 *)&ang);
        func_09D291A0_em75(m.m);
        func_09D290F0_em75(m.m, m.m, rad.y);
        func_09D29040_em75(m.m, m.m, rad.x);
        func_09D28F90_em75(m.m, m.m, rad.z);
        vec_xform(&m, &v);
        v.x += p->pos.x;
        v.z += p->pos.z;
        p->goal = func_09AC8AF0(p, &v, &p->target);
        sub->turn = (p->goal - p->angle) & 0xFFFF;
        if (sub->turn < 0x4000) {
            sub->turn = 0x4000;
        }
        if (sub->turn > 0xC000) {
            sub->turn = 0xC000;
        }
        if (sub->turn <= 0x8000) {
            func_09AC5228(p, 0xD, 8, 0);
        } else {
            func_09AC5228(p, 0xC, 8, 0);
            sub->turn = (0x10000 - sub->turn) & 0xFFFF;
            sub->turn = -sub->turn;
        }
        sub->turn /= 53;
        sub->ang[0] = 0;
        sub->ang[1] = p->angle;
        sub->ang[2] = 0;
        p->vel.x = 0.0f;
        p->vel.y = 0.0f;
        p->vel.z = 22.0f;
        func_08865E64(p);
        p->acc.z = -0.16923077f;
        break;
    case 1:
        if (p->ent[0].b3E == 0) {
            if ((u8)func_08864408(106.0f, (char *)p->ent, 0) == 0) {
                p->angle = (p->angle + sub->turn) & 0xFFFF;
            }
            if (p->vel.z > 0.0f) {
                func_09AC8DE0(p, sub->ang);
            }
            if (!is_set(p, 0)) {
                p->state++;
                func_09D26158_em75(p, 1, 0);
            }
        }
        break;
    }
}

#pragma optimize_for_size reset

/* func_09D28F90_em75: Same code as func_088653D0 (src/unit_088653D0.c) with other symbols. */

typedef struct Mtx_09D28F90 {
    float m[16];
} __attribute__((aligned(16))) Mtx_09D28F90;

static inline void mtx_identity(Mtx_09D28F90 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx_09D28F90 *m, float ang) {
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

static inline void mtx_mul3(float *dst, Mtx_09D28F90 *a, float *b) {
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

void func_09D28F90_em75(float *dst, float *src, float ang) {
    Mtx_09D28F90 m;

    mtx_identity(&m);
    rot_z(&m, ang);
    mtx_mul3(dst, &m, src);
}

/* func_09D29040_em75: Same code as func_08865480 (src/unit_08865480.c) with other symbols. */

typedef struct Mtx_09D29040 {
    float m[16];
} __attribute__((aligned(16))) Mtx_09D29040;

static inline void mtx_identity_09D29040(float *dst) {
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

static inline void mtx_mul3_09D29040(float *out, float *a, float *b) {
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

void func_09D29040_em75(float *out, float *in, float ang) {
    Mtx_09D29040 tmp;

    mtx_identity_09D29040(tmp.m);
    rot_x(tmp.m, ang);
    mtx_mul3_09D29040(out, tmp.m, in);
}

/* func_09D290F0_em75: Same code as func_08865530 (src/unit_08865530.c) with other symbols. */

static inline void mtx_identity_09D290F0(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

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

static inline void mtx_mul3_09D290F0(f32 *dst, f32 *a, f32 *b) {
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

/* func_09D290F0_em75: rotates the 3x3 part of src about Y by ang (in turns)
 * and stores it to dst. */

void func_09D290F0_em75(f32 *dst, f32 *src, f32 ang) {
    f32 m[16] __attribute__((aligned(16)));

    mtx_identity_09D290F0(m);
    rot_y(m, ang);
    mtx_mul3_09D290F0(dst, m, src);
}

/* func_09D291A0_em75: Same code as func_088655E0 (src/unit_088655E0.c) with other symbols. */

static void func_09D291A0_em75(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

#pragma optimize_for_size off

/* func_09D291B8_em75: Same code as func_088655F8 (src/unit_088655F8.c) with other symbols. */

/* func_09D291B8_em75: converts three u16 angles (65536 units per turn) to radians. */

void func_09D291B8_em75(f32 *arg0, u16 *arg1) {
    arg0[0] = 9.58738e-5f * (s32)arg1[0];
    arg0[1] = 9.58738e-5f * (s32)arg1[2];
    arg0[2] = 9.58738e-5f * (s32)arg1[4];
    ((s32 *)arg0)[3] = 0;
}

#pragma optimize_for_size reset

/* func_09D29208_em75: state machine on the byte at +0x1D5 (states 0 to 4),
 * the last two dispatching on the second argument. C++ for the virtual calls. */

typedef struct Sub_09D29208 {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub_09D29208;

struct Obj_09D29208 {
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
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 rot1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos200; /* 0x200 */
    char pad210[0x244 - 0x210];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 flags410; /* 0x410 */
    char pad414[0x5D0 - 0x414];
    Vec tgt5D0; /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub_09D29208 sub; /* 0x790 */
};

extern void func_08865E40(void *);
extern s32 func_08864348(f32, void *, s32);
extern s32 func_09AD9B50(void *, u16, s32);

static inline u8 in_range(Obj_09D29208 *o, f32 from, f32 to) {
    u8 r;
    if ((u8)func_08864408(from, o->anim80, 0) && !(u8)func_08864408(to, o->anim80, 0)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D29208_em75(Obj_09D29208 *o, s32 side, s32 kind) {
    Sub_09D29208 *sub = &o->sub;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        sub->rot40[0] = 0;
        sub->rot40[2] = 0;
        sub->rot40[1] = o->rot1F4;
        func_08865E40(o);
        o->f248 = 150.0f;
        o->f244 = 20.0f;
        o->f254 = -5.0f;
        sub->b1B = side;
        if (kind == 3) {
            o->h76A = func_09AC8AF0(o, &o->pos200, &o->tgt5D0);
            if ((u16)(o->h76A - o->rot1F4) >= 0x8000u) {
                sub->b1B = 1;
            } else {
                sub->b1B = 0;
            }
        }
        if (sub->b1B == 0) {
            func_09AC5228(o, 0x64, 0, 0);
            sub->rot40[1] += 0x2000;
            sub->w54 = 0xF99A;
        } else {
            func_09AC5228(o, 0x75, 0, 0);
            sub->rot40[1] -= 0x2000;
            sub->w54 = 0x666;
        }
        break;
    case 1:
        if ((u8)func_08864348(40.0f, o->anim80, 0) != 1) {
            break;
        }
        o->state++;
        o->b280 = 2;
    case 2:
        func_09AC8DE0(o, sub->rot40);
        if (in_range(o, 40.0f, 50.0f) == 1) {
            o->rot1F4 += sub->w54;
        }
        if (in_range(o, 50.0f, 60.0f) == 1) {
            func_09AD9B50(o, 0xCCC, 1);
            o->rot1F4 += sub->w54;
        }
        if (o->f2CC >= o->pos200.y) {
            o->f244 -= o->f254;
            if ((u8)func_08864408(60.0f, o->anim80, 0) == 1) {
                o->state++;
                o->f244 = 0.0f;
                o->f254 = 0.0f;
                o->f258 = -10.0f;
                o->b280 = 0;
                if (sub->b1B == 0) {
                    func_09AC5228(o, 0x65, 0, 0);
                } else {
                    func_09AC5228(o, 0x76, 0, 0);
                }
            }
        }
        break;
    case 3:
        switch (kind) {
        case 0:
            if ((s32)((o->flagsBC & 1) != 0) == 0) {
                o->state++;
                func_09D26158_em75(o, 0, 0);
            }
            break;
        case 1:
            if ((u8)func_08864348(58.0f, o->anim80, 0) == 1) {
                o->state++;
                if (sub->b1B == 0) {
                    o->vfunc_88(3, 0x48, 4);
                } else {
                    o->vfunc_88(3, 0x66, 4);
                }
            }
            break;
        case 2:
            if ((u8)func_08864348(58.0f, o->anim80, 0) == 1) {
                o->state++;
                o->vfunc_88(3, 1, 4);
            }
            break;
        case 3:
            if ((u8)func_08864348(58.0f, o->anim80, 0) == 1) {
                o->state++;
                o->vfunc_88(3, 0x19, 4);
            }
            break;
        }
        break;
    case 4:
        switch (kind) {
        case 1:
            if ((bool)o->b6DB == true) {
                if (sub->b1B == 0) {
                    o->vfunc_88(3, 0x48, 4);
                } else {
                    o->vfunc_88(3, 0x66, 4);
                }
            }
            break;
        case 2:
            if ((bool)o->b6DB == true) {
                o->vfunc_88(3, 1, 4);
            }
            break;
        case 3:
            if ((bool)o->b6DB == true) {
                o->vfunc_88(3, 0x19, 4);
            }
            break;
        }
        break;
    }
}

/* func_09D29778_em75: optional reset of several fields, then a state machine
 * on the byte at +0x1D5 (states 0 to 2). C++ for the virtual calls. */

struct Obj_09D29778 {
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
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x276 - 0x1E9];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    char pad414[0x4B4 - 0x414];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575; /* 0x575 */
    char pad576[0x613 - 0x576];
    u8 b613; /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB; /* 0x6DB */
};

extern void func_09D1D4D8_em75(void *, u8);
extern void func_09D26208_em75(void *);

void func_09D29778_em75(Obj_09D29778 *o, s8 flag) {
    if (flag != 0) {
        o->b613 = 1;
        o->h2BA = 2;
        o->b4C0 = 2;
        o->b523 = 1;
        o->b575 = 2;
        o->b276 = 2;
        o->flags410 &= ~1;
        o->h35E = 5;
        o->b4B4 = 5;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5B, 0, 0);
        break;
    case 1:
        if ((u8)func_08864348(3.0f, o->anim80, 0) == 1) {
            if (o->kind1E8 == 0x4C) {
                func_09D1D4D8_em75(o, 0);
            } else {
                func_09D1D4D8_em75(o, 1);
            }
        }
        if ((u8)func_08864348(190.0f, o->anim80, 0) == 1) {
            o->b280 = 1;
        }
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 1;
            if (flag == 0) {
                func_09D26208_em75(o);
            } else {
                o->vfunc_88(1, 0x19, 4);
            }
        }
        break;
    case 2:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x19, 4);
        }
        break;
    }
}

/* func_09D29940_em75: optional reset of several fields, then a state machine
 * on the byte at +0x1D5 (states 0 to 2) with a timer at +0x414. C++ for the
 * virtual calls. */

typedef struct Sub_09D29940 {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub_09D29940;

struct Obj_09D29940 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 rot1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos200; /* 0x200 */
    char pad210[0x276 - 0x210];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575; /* 0x575 */
    char pad576[0x5D0 - 0x576];
    Vec tgt5D0; /* 0x5D0 */
    char pad5E0[0x613 - 0x5E0];
    u8 b613; /* 0x613 */
    char pad614[0x6DB - 0x614];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A; /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub_09D29940 sub; /* 0x790 */
};

void func_09D29940_em75(Obj_09D29940 *o, s8 flag) {
    Sub_09D29940 *sub = &o->sub;
    s32 done;

    if (flag != 0) {
        o->b613 = 1;
        o->h2BA = 2;
        o->b4C0 = 2;
        o->b523 = 1;
        o->b575 = 2;
        o->b276 = 2;
        o->flags410 &= ~1;
        o->h35E = 5;
        o->b4B4 = 5;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->flags410 &= ~2;
        o->b280 = 1;
        func_09AC5228(o, 0x5C, 0, 0);
        sub->w54 = 0x180;
        o->h76A = func_09AC8AF0(o, &o->pos200, &o->tgt5D0);
        o->h76A = o->h76A - o->rot1F4;
        o->timer414 = 0x96;
        break;
    case 1:
        done = (u8)func_09AD9B50(o, sub->w54, 1);
        if (--o->timer414 <= 0 || done != 0) {
            o->state++;
            if (flag == 0) {
                func_09D26208_em75(o);
            } else {
                o->vfunc_88(1, 0x1A, 4);
            }
        }
        break;
    case 2:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x1A, 4);
        }
        break;
    }
}

/* func_09D29AD8_em75: bit 0 of the argument resets several fields, bit 1
 * selects a direction; then a state machine on the byte at +0x1D5 (states 0
 * to 2). C++ for the virtual calls. */

typedef struct Sub_09D29AD8 {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub_09D29AD8;

struct Obj_09D29AD8 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 rot1F4; /* 0x1F4 */
    char pad1F8[0x240 - 0x1F8];
    f32 f240; /* 0x240 */
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x276 - 0x24C];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x2BA - 0x281];
    u16 h2BA; /* 0x2BA */
    char pad2BC[0x35E - 0x2BC];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    char pad414[0x4B4 - 0x414];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x4C0 - 0x4B5];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x523 - 0x4C1];
    u8 b523; /* 0x523 */
    char pad524[0x575 - 0x524];
    u8 b575; /* 0x575 */
    char pad576[0x613 - 0x576];
    u8 b613; /* 0x613 */
    char pad614[0x637 - 0x614];
    u8 b637; /* 0x637 */
    char pad638[0x6DB - 0x638];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76C - 0x6DC];
    f32 f76C; /* 0x76C */
    char pad770[0x790 - 0x770];
    Sub_09D29AD8 sub; /* 0x790 */
};

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBE4;
extern void func_08812F90(void *, s32, void *);
extern void func_09D36B58_em75(void *, s32, s32);
extern void func_09AC8CF8(void *, void *);

void func_09D29AD8_em75(Obj_09D29AD8 *o, s8 arg1) {
    Sub_09D29AD8 *sub = &o->sub;
    s32 flag = arg1 & 1;

    if (flag != 0) {
        o->b613 = 1;
        o->h2BA = 2;
        o->b4C0 = 2;
        o->b523 = 1;
        o->b575 = 2;
        o->b276 = 2;
        o->flags410 &= ~1;
        o->h35E = 5;
        o->b4B4 = 5;
    }
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 1;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5C, 0, 0);
        if ((arg1 & 2) == 0) {
            o->f240 = 0.0f;
            o->f244 = 0.0f;
            o->f248 = 40.0f;
        } else {
            o->f240 = 0.0f;
            o->f244 = 0.0f;
            o->f248 = -40.0f;
        }
        func_08865E64(o);
        break;
    case 1:
        sub->rot40[0] = 0;
        sub->rot40[1] = o->rot1F4;
        sub->rot40[2] = 0;
        func_09AC8CF8(o, sub->rot40);
        if ((arg1 & 2) == 0) {
            o->f76C -= o->f248;
        } else {
            o->f76C += o->f248;
        }
        if (o->b637 != 0) {
            func_09AD9B50(o, 0x40, 0);
        }
        if ((D_089CC438->unk1C & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, o);
            func_09D36B58_em75(o, 0x3C, 0x21);
        }
        if (o->f76C <= 0.0f) {
            o->state++;
            o->b280 = 1;
            if (flag == 0) {
                func_09D26208_em75(o);
            } else {
                o->vfunc_88(1, 0x17, 4);
            }
        }
        break;
    case 2:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x17, 4);
        }
        break;
    }
}

/* func_09D29D10_em75: state machine on the byte at +0x1D5 (states 0 to 3)
 * with a timer at +0x414. */

typedef struct Obj_09D29D10 {
    char pad000[0x80 - 0x0];
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
} Obj_09D29D10;

extern void func_09D1ED70_em75(void *, u8);

void func_09D29D10_em75(Obj_09D29D10 *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 1;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5C, 0, 0);
        o->timer414 = 0x1E;
        break;
    case 1:
        if ((D_089CC438->unk1C & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, o);
            func_09D36B58_em75(o, 0x3C, 0x21);
        }
        if (--o->timer414 <= 0) {
            o->state++;
            func_09AC5228(o, 0x5D, 0, 0);
            if (o->kind1E8 == 0x4C) {
                func_09D1ED70_em75(o, 0);
            } else {
                func_09D1ED70_em75(o, 1);
            }
        }
        break;
    case 2:
        if (func_08864348(100.0f, o->anim80, 0) != 0) {
            o->state++;
            o->b280 = 0;
        }
    case 3:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 0;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}

/* func_09D29E90_em75: state machine on the byte at +0x1D5 (states 0 to 3).
 * C++ for the virtual calls. */

struct Obj_09D29E90 {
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
    char pad1D6[0x200 - 0x1D6];
    Vec pos200; /* 0x200 */
    char pad210[0x240 - 0x210];
    f32 f240; /* 0x240 */
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 h324; /* 0x324 */
    char pad326[0x410 - 0x326];
    s32 flags410; /* 0x410 */
    char pad414[0x6DB - 0x414];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x769 - 0x6DC];
    u8 b769; /* 0x769 */
};

extern char *D_09C18FD0;
extern char *D_08A62D8C;
extern void func_09B661E8(void *, void *, s32);
extern void func_09D23210_em75(void *);
extern void func_09ACD460(void *, void *);
extern f32 func_088575C0(void *, void *, void *);
extern void func_08884C9C(void *, f32);
extern s32 func_09AD9A10(void *, s32, u8);

void func_09D29E90_em75(Obj_09D29E90 *o) {
    Vec v;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 4;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x54, 0, 0);
        o->f240 = 0.0f;
        o->f244 = 0.0f;
        o->f248 = 0.0f;
        o->b769 = 10;
        func_08865E64(o);
        break;
    case 1:
        o->state++;
        func_09B661E8(D_09C18FD0, o, 0x1D);
        func_09D23210_em75(o);
    case 2:
        if (o->h324 == 0x43C) {
            if ((s32)((o->flagsBC & 1) != 0) == 0) {
                func_09AC5228(o, 0x57, 0, 0);
            }
        }
        func_09ACD460(o, &v);
        func_08884C9C(D_08A62D8C, func_088575C0((char *)D_089CC438, &v, &o->pos200));
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1 && (s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->vfunc_88(1, 0x1C, 4);
        }
        if ((D_089CC438->unk1C & 7) == 0) {
            func_08812F90(D_089CBBE4, 5, o);
            func_09D36B58_em75(o, 0x3C, 0x21);
        }
        break;
    case 3:
        if ((bool)o->b6DB == true) {
            o->vfunc_88(1, 0x1C, 4);
        }
        break;
    }
}

/* func_09D2A080_em75: state machine on the byte at +0x1D5 (states 0 to 2). */

typedef struct Obj_09D2A080 {
    char pad000[0xBC - 0x0];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
} Obj_09D2A080;

extern void func_08884CD4(void *);

void func_09D2A080_em75(Obj_09D2A080 *o) {
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x5A, 0, 0);
        break;
    case 1:
        o->state++;
        func_09D1ED70_em75(o, 2);
    case 2:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->b280 = 0;
            func_09D26158_em75(o, 0, 0);
            func_08884CD4(D_08A62D8C);
        }
        break;
    }
}

/* func_09D2A140_em75: state machine on the byte at +0x1D5 (states 0 to 3). */

typedef struct Sub_09D2A140 {
    char pad00[0x18];
    u8 b18; /* 0x18 */
    char pad19[2];
    u8 b1B; /* 0x1B */
    char pad1C[0x24];
    s32 rot40[3]; /* 0x40 */
    char pad4C[8];
    s32 w54; /* 0x54 */
} Sub_09D2A140;

typedef struct Obj_09D2A140 {
    char pad000[0x80 - 0x0];
    char anim80[4]; /* 0x80 */
    char pad084[0xBC - 0x84];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x790 - 0x414];
    Sub_09D2A140 sub; /* 0x790 */
} Obj_09D2A140;

extern void func_09D3D260_em75(void *, s32);
extern s32 func_09D3D538_em75(void *);
extern void func_09D26230_em75(void *, u8);

void func_09D2A140_em75(Obj_09D2A140 *o, u8 skip) {
    Sub_09D2A140 *sub = &o->sub;

    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        if (skip == 0) {
            func_09AC5228(o, 0x1F, 0, 0);
        } else {
            o->state++;
            func_09AC5228(o, 0x12, 0, 0);
            func_09D3D260_em75(o, 3);
            sub->b18 = 0;
        }
        break;
    case 1:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x12, 0, 0);
            func_09D3D260_em75(o, 3);
            sub->b18 = 0;
        }
        break;
    case 2:
        if (func_08864348(60.0f, o->anim80, 0) != 0) {
            o->state++;
            o->b280 = 2;
            func_09D3D538_em75(o);
        }
        break;
    case 3:
        func_09D3D538_em75(o);
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09D26230_em75(o, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

extern void func_09D3D158_em75(void *, s32);

void func_09D2A2B8_em75(char *p, s32 arg1) {
    char *q = p + 0x790;
    f32 floor;
    f32 d;
    f32 v;

    if (arg1 == 0) {
        floor = *(f32 *)(p + 0x2CC);
    } else {
        floor = *(f32 *)(p + 0x5D4);
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228(p, 0xF, 0, 0);
        func_08865E40(p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        d = *(f32 *)(p + 0x204) - (1000.0f + floor);
        if (d > 0.0f) {
            do {
                v = *(f32 *)(p + 0x244) - 0.75f;
                d += v;
                *(f32 *)(p + 0x244) = v;
            } while (!(d <= 0.0f) && !(v < -200.0f));
        }
        *(u8 *)(q + 0x18) = 0;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8(p, q + 0x40);
        if (*(f32 *)(p + 0x244) < -10.0f) {
            *(f32 *)(p + 0x244) += 0.75f;
        }
        v = 2800.0f + floor;
        if (v > *(f32 *)(p + 0x204) && (s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0);
        }
        break;
    case 2:
        func_09D3D158_em75(p, 0);
        if (floor >= *(f32 *)(p + 0x204)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x13, 0, 0);
            *(f32 *)(p + 0x204) = floor;
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            if (arg1 == 0) {
                *(u8 *)(p + 0x280) = 0;
                func_08812F90(D_089CBBE4, 1, p);
            } else {
                *(u8 *)(p + 0x280) = 4;
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if ((*(u8 *)(p + 0x1E8) == 0x4B || *(u8 *)(p + 0x1E8) == 0x51) && *(u8 *)(p + 0x4B9) == 0) {
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x20, 0, 0);
            } else if (arg1 == 0) {
                func_09D26158_em75(p, 0, 0);
            } else {
                func_09D26230_em75(p, 2);
            }
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            if (arg1 == 0) {
                func_09D26158_em75(p, 0, 0);
            } else {
                func_09D26230_em75(p, 2);
            }
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < floor) {
        *(f32 *)(p + 0x204) = floor;
    }
}

/* func_09D2A608_em75: Same code as func_09D1D1D8_em01 (src/overlays/em01/unit_09D1D1D8.cpp) with other symbols. */

/* func_09D2A608_em75 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 2); C++ for the virtual call at vtable +0x88. */

/* Placeholder class; only the virtual method at vtable +0x88 is used. */

struct Obj_09D2A608 {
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

void func_09D2A608_em75(char *p) {
    char *s;

    s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x54) = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        break;
    case 1:
        func_09D3D158_em75(p, 1);
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            ((Obj_09D2A608 *)p)->v88(2, 1, 1);
        }
        func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        if (*(s32 *)(p + 0x414) == 300) {
            func_09D26230_em75(p, 0);
        }
        break;
    case 2:
        func_09D3D158_em75(p, 1);
        func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* func_09D2A740_em75: Same code as func_09D22508_em14 (src/overlays/em14/unit_09D22508.c) with other symbols. */

/* func_09D2A740_em75 (em14.ovl, ULES01213) */
extern void func_09ACF980(void *, void *, f32, f32);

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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D2A740_em75(char *self) {
    char *q;
    f32 d;

    q = self + 0x790;
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        (*(u8 *)(self + 0x1D5))++;
        *(u8 *)(self + 0x280) = 2;
        *(s32 *)(self + 0x410) &= ~2;
        *(s32 *)(q + 0x54) = 0x100;
        func_09AC5228(self, 0xF, 0, 0);
        *(u8 *)(q + 0x18) = 0;
        break;
    case 1:
        func_09AD9B50(self, *(u16 *)(q + 0x54), 1);
        *(s32 *)(q + 0x44) = *(s32 *)(self + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09ACF980(self, q + 0x40, 0.0f, 0.0f);
        func_09AC8CF8(self, q + 0x40);
        func_09D3D158_em75(self, 1);
        d = dist_xz((Vec *)(self + 0x200), (Vec *)(self + 0x5D0));
        if (--*(s32 *)(self + 0x414) <= 0 || d <= 10.0f * *(f32 *)(self + 0x248)) {
            (*(u8 *)(self + 0x1D5))++;
            func_08865E40(self);
            func_09D26230_em75(self, 0);
        }
        break;
    }
    if (*(f32 *)(self + 0x204) < *(f32 *)(self + 0x2CC)) {
        *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
    }
}

#pragma optimize_for_size reset

typedef struct Ent_09D2A8C0 {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent_09D2A8C0;

typedef struct Obj_09D2A8C0 {
    char pad[0x80];
    Ent_09D2A8C0 ent[3];
    char pad2[0x1D5 - 0x140];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
    char pad5[0x6DB - 0x414];
    u8 b6DB;
} Obj_09D2A8C0;

static inline s32 is_set_09D2A8C0(Obj_09D2A8C0 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D2A8C0_em75(Obj_09D2A8C0 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 4;
        p->flags410 &= ~2;
        func_09AC5228(p, 1, 0, 0);
        break;
    case 1:
        if (is_set_09D2A8C0(p, 0)) {
            break;
        }
        p->state++;
    case 2:
        if (p->b6DB ? 1 : 0) {
            p->state++;
            func_09D26230_em75(p, 2);
        }
        break;
    }
}

#pragma optimize_for_size off

void func_09D2A970_em75(char *p) {
    char *s = p + 0x790;
    f32 dist;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(s + 0x54) = 0x1000;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        break;
    case 1:
        func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8(p, s + 0x40);
        func_09D3D158_em75(p, 1);
        dist = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        if (--*(s32 *)(p + 0x414) <= 0 || dist <= 27.5f * *(f32 *)(p + 0x248)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 30;
            *(f32 *)(p + 0x240) = (*(f32 *)(p + 0x5D0) - *(f32 *)(p + 0x200)) / (f32)*(s32 *)(p + 0x414);
            *(f32 *)(p + 0x248) = (*(f32 *)(p + 0x5D8) - *(f32 *)(p + 0x208)) / (f32)*(s32 *)(p + 0x414);
        }
        break;
    case 2:
        *(f32 *)(p + 0x200) += *(f32 *)(p + 0x240);
        *(f32 *)(p + 0x208) += *(f32 *)(p + 0x248);
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* Placeholder class; only the virtual method at vtable +0x88 is used. */

struct Obj_09D2AB60 {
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

extern char D_09D58608_em75[];
extern char *D_089CBBEC;
extern void func_09AD8880(void *, s32, void *);
extern void func_09ACFC00(void *, void *);
extern s32 func_09C40040(u16, void *);
extern void func_09ACFE38(void *);
extern void func_08844390(void *, void *);
extern void func_09AB9070(void *, void *);

void func_09D2AB60_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 20.0f;
        func_09ACFC00(p, (Vec *)(p + 0x5D0));
        break;
    case 1:
        func_09AC8CF8(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) > 500.0f + *(f32 *)(p + 0x2CC)) {
            if (*(f32 *)(p + 0x244) < 100.0f) {
                *(f32 *)(p + 0x244) += 0.75f;
            }
        }
        if (*(f32 *)(p + 0x204) >= *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x1D6) = 0;
            *(u8 *)(p + 0x280) = 2;
            *(s32 *)(p + 0x410) &= ~2;
            func_08865E40(p);
            *(f32 *)(p + 0x248) = 50.0f;
            func_09AC5228(p, 0x17, 0, 0);
            *(u8 *)(s + 0x18) = 1;
            func_09D3D260_em75(p, 7);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x1D6) == 0) {
            func_09D3D538_em75(p);
            if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
                *(u8 *)(p + 0x1D6) += 1;
                func_09AC5228(p, 0xE, 0, 0);
            }
        } else {
            *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
            func_09AD8880(p, 0x4E1, D_09D58608_em75);
            *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
            *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
            *(s32 *)(s + 0x48) = 0;
            func_09AC8CF8(p, s + 0x40);
        }
        if ((u8)func_09C40040(*(u16 *)(p + 0x29A), (Vec *)(p + 0x200)) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 4:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 600;
        func_09ACFE38(p);
        if (*(u16 *)(p + 0x2E0) == *(u16 *)(p + 0x540) || *(u16 *)(p + 0x540) == 0xFFFF) {
            func_08844390(D_089CBBEC, p);
            ((Obj_09D2AB60 *)p)->v88(2, 9, 1);
        } else {
            if (*(u8 *)(p + 0x6DB) != 0) {
                *(u16 *)(p + 0x504) = *(u16 *)(p + 0x2E0) = *(u16 *)(p + 0x540);
                *(u16 *)(p + 0x506) = 3;
                func_09AB9070(p, (Vec *)(p + 0x5D0));
            }
            ((Obj_09D2AB60 *)p)->v88(2, 0xD, 1);
            func_08844390(D_089CBBEC, p);
        }
        break;
    case 5:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(u8 *)(p + 0x1D5) = 4;
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* Placeholder class; only the virtual method at vtable +0x88 is used. */

struct Obj_09D2AEB0 {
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

void func_09D2AEB0_em75(char *p) {
    char *s = p + 0x790;
    f32 dist;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(s + 0x54) = 0x100;
        func_08865E40(p);
        *(f32 *)(p + 0x248) = 80.0f;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
        *(u16 *)(p + 0x540) = 0xFFFF;
        *(u8 *)(s + 0x18) = 1;
        break;
    case 1:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE5, D_09D58608_em75);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        dist = dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x414) -= 1;
        if (dist <= 1000.0f || *(s32 *)(p + 0x414) < 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 600;
            ((Obj_09D2AEB0 *)p)->v88(2, 0x12, 1);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(s32 *)(p + 0x414) = 600;
            ((Obj_09D2AEB0 *)p)->v88(2, 0x12, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* func_09D2B0A0_em75: Same code as func_09D1E2C0_em01 (src/overlays/em01/unit_09D1E2C0.c) with other symbols. */

/* func_09D2B0A0_em75 (em01.ovl, ULES01213): byte state machine at +0x1D5
 * (states 0 to 4). */

void func_09D2B0A0_em75(char *p) {
    char *s;

    s = p + 0x790;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(s + 0x54) = 0x100;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(p + 0x280) = 2;
        func_08865E40(p);
        func_09ACFC00(p, p + 0x5D0);
        *(u8 *)(s + 0x18) = 1;
        break;
    case 1:
        func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        func_09D3D158_em75(p, 1);
        *(f32 *)(p + 0x204) += 100.0f;
        if (*(f32 *)(p + 0x204) >= *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 2:
        *(u8 *)(p + 0x1D5) += 1;
        *(f32 *)(p + 0x248) = 50.0f;
        func_09AC5228(p, 0xC, 0, 0);
    case 3:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0x4E1, D_09D58608_em75);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        if ((u8)func_09C40040(*(u16 *)(p + 0x29A), p + 0x200) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 4:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ACFE38(p);
        func_08844390(D_089CBBEC, p);
        if (*(u16 *)(p + 0x29A) == 0xF) {
            *(u16 *)(p + 0x29A) = 0x13;
        } else {
            *(u16 *)(p + 0x29A) = 0xF;
        }
        func_09D26230_em75(p, 1);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* func_09D2B2A8_em75: Same code as func_09D1E4C8_em01 (src/overlays/em01/unit_09D1E4C8.cpp) with other symbols. */

/* func_09D2B2A8_em75 (em01.ovl, ULES01213) */

struct Sub_09D2B2A8 {
    char pad00[0x18];
    u8 b18;
    char pad19[0x40 - 0x19];
    s32 w40;
    s32 w44;
    s32 w48;
};

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec pos;                 /* 0x200; .y is 0x204 */
    char pad210[0x248 - 0x210];
    f32 f248;                /* 0x248 */
    char pad24C[0x280 - 0x24C];
    u8 b280;                 /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC;                /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    u32 flags;               /* 0x410 */
    s32 timer;               /* 0x414 */
    char pad418[0x5D0 - 0x418];
    Vec tgt;                 /* 0x5D0 */
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;                 /* 0x6DB */
    char pad6DC[0x76A - 0x6DC];
    u16 h76A;                /* 0x76A */
    char pad76C[0x790 - 0x76C];
    Sub_09D2B2A8 sub;                 /* 0x790 */
};

extern void func_09D2B2A8_em75(VObj *);

void func_09D2B2A8_em75(VObj *o)
{
    Sub_09D2B2A8 *s = &o->sub;
    u8 st = o->state;

    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 2;
        o->flags &= ~2;
        func_09AC5228(o, 0xC, 0, 0);
        if (o->f248 > 100.0f) {
            o->f248 = 100.0f;
        }
        s->b18 = 1;
        break;
    case 1:
        if (dist_xz(&o->pos, &o->tgt) <= 1000.0f) {
            if (o->f248 > 50.0f) {
                o->f248 = 50.0f;
            }
            o->state++;
            o->timer = 300;
            o->vfunc_88(2, 1, 1);
            break;
        }
        o->h76A = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880(o, 0xE1, D_09D58608_em75);
        s->w40 = o->w1F0;
        s->w44 = o->w1F4;
        s->w48 = 0;
        func_09AC8CF8(o, &s->w40);
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 300;
            o->vfunc_88(2, 1, 1);
        }
        break;
    case 2:
        o->h76A = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->h76A = o->h76A - o->w1F4;
        func_09AD8880(o, 0xE1, D_09D58608_em75);
        s->w40 = o->w1F0;
        s->w44 = o->w1F4;
        s->w48 = 0;
        func_09AC8CF8(o, &s->w40);
        if (--o->timer <= 0) {
            o->timer = 300;
            if (o->b6DB) {
                o->vfunc_88(2, 1, 1);
            }
        }
        break;
    }
    if (o->pos.y < o->f2CC) {
        o->pos.y = o->f2CC;
    }
}

/* Placeholder class; only the virtual method at vtable +0x88 is used. */

struct Obj_09D2B550 {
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
extern Vec * func_09AD1D08(void *, s32);

void func_09D2B550_em75(char *p) {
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
        *(s32 *)(s + 0x54) = 0x100;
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
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(s32 *)(p + 0x1F4) = *(u16 *)(p + 0x76A);
        *(u8 *)(s + 0x18) = 1;
        *(s32 *)(p + 0x414) = 900;
        break;
    case 1:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE5, D_09D58608_em75);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 900;
            func_09ACFC00(p, (Vec *)(p + 0x5D0));
        }
        break;
    case 2:
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        func_09AD8880(p, 0xE1, D_09D58608_em75);
        *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09AC8CF8(p, s + 0x40);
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
            ((Obj_09D2B550 *)p)->v88(2, 9, 1);
        } else {
            if (*(u8 *)(p + 0x6DB) != 0) {
                *(u16 *)(p + 0x504) = *(u16 *)(p + 0x2E0) = *(u16 *)(p + 0x540);
                *(u16 *)(p + 0x506) = 3;
                func_09AB9070(p, (Vec *)(p + 0x5D0));
            }
            ((Obj_09D2B550 *)p)->v88(2, 0xD, 1);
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

#pragma optimize_for_size reset

/* func_09D2B908_em75: Same code as func_09D1ECA8_em01 (src/overlays/em01/unit_09D1ECA8.c) with other symbols. */

/* func_09D2B908_em75 (em01.ovl, ULES01213) */

void func_09D2B908_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* func_09D2B9C8_em75: Same code as func_09D1ED68_em01 (src/overlays/em01/unit_09D1ED68.c) with other symbols. */

/* func_09D2B9C8_em75 (em01.ovl, ULES01213) */

void func_09D2B9C8_em75(char *p) {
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
        *(u8 *)(s + 0x18) = 1;
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26230_em75(p, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size off

void func_09D2BA98_em75(char *p, s32 arg1) {
    char *s = p + 0x790;
    s32 r;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3F7) {
            func_09AC5228(p, 0xF, 0, 0);
        }
        *(s32 *)(s + 0x54) = 0x180;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(p + 0x414) = 0x96;
        break;
    case 1:
        func_09D3D158_em75(p, 1);
        r = (u8)func_09AD9B50(p, *(u16 *)(s + 0x54), 1);
        if (arg1 == 1) {
            r = 0;
            *(f32 *)(p + 0x204) += (1000.0f + *(f32 *)(p + 0x5D4) - *(f32 *)(p + 0x204)) / (f32)*(s32 *)(p + 0x414);
        }
        if (--*(s32 *)(p + 0x414) <= 0 || r != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* Placeholder class; only the virtual method at vtable +0x88 is used. */

struct Obj_09D2BC08 {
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

void func_09D2BC08_em75(char *p) {
    char *q = p + 0x790;
    s32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x5A, 0, 0);
        func_09D3D260_em75(p, 4);
        q[0x18] = 0;
        break;
    case 1:
        v = *(s32 *)(p + 0x1F0);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F0) = v - *(s32 *)(q + 0x50);
            } else {
                *(s32 *)(p + 0x1F0) = v + *(s32 *)(q + 0x50);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        v = *(s32 *)(p + 0x1F8);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F8) = v - *(s32 *)(q + 0x58);
            } else {
                *(s32 *)(p + 0x1F8) = v + *(s32 *)(q + 0x58);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if ((u8)func_09D3D538_em75(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09AC5228(p, 0xF, 0, 0);
            *(s32 *)(p + 0x414) = 300;
            ((Obj_09D2BC08 *)p)->v88(2, 1, 1);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((Obj_09D2BC08 *)p)->v88(2, 1, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

extern char D_09D58668_em75[];

void func_09D2BDB8_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x240) = 0;
        *(s32 *)(p + 0x244) = 0;
        func_08865E64(p);
        if (*(f32 *)(p + 0x248) < 50.0f) {
            *(u8 *)(p + 0x1D7) = 0;
            *(f32 *)(p + 0x248) = 50.0f;
            func_09AC5228(p, 0x17, 0, 0);
            func_09D3D260_em75(p, 7);
        } else {
            *(u8 *)(p + 0x1D7) = 1;
            if (*(u16 *)(p + 0x324) != 0x3FF && *(u16 *)(p + 0x324) != 0x3F6) {
                func_09AC5228(p, 0xE, 0, 0);
            }
        }
        *(u8 *)(s + 0x18) = 1;
        break;
    case 1:
        if (*(u8 *)(p + 0x1D7) == 0) {
            func_09D3D538_em75(p);
            if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
                *(u8 *)(p + 0x1D7) += 1;
                func_09AC5228(p, 0xE, 0, 0);
            }
        } else {
            *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
            func_09AD8880(p, 0x121, D_09D58668_em75);
            *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
            *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
            *(s32 *)(s + 0x48) = 0;
            func_09AC8CF8(p, s + 0x40);
        }
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 1000.0f ||
            --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26230_em75(p, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

void func_09D2C000_em75(char *p) {
    char *q = p + 0x790;
    s32 v;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        p[0x280] = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x5A, 0, 0);
        func_09D3D260_em75(p, 4);
        q[0x18] = 0;
        break;
    case 1:
        v = *(s32 *)(p + 0x1F0);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F0) = v - *(s32 *)(q + 0x50);
            } else {
                *(s32 *)(p + 0x1F0) = v + *(s32 *)(q + 0x50);
            }
            *(s32 *)(p + 0x1F0) = *(u16 *)(p + 0x1F0);
        }
        v = *(s32 *)(p + 0x1F8);
        if (v != 0) {
            if (v < 0x8000) {
                *(s32 *)(p + 0x1F8) = v - *(s32 *)(q + 0x58);
            } else {
                *(s32 *)(p + 0x1F8) = v + *(s32 *)(q + 0x58);
            }
            *(s32 *)(p + 0x1F8) = *(u16 *)(p + 0x1F8);
        }
        if ((u8)func_09D3D538_em75(p)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D26230_em75(p, 0);
        }
        break;
    case 2:
        func_09D3D538_em75(p);
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

void func_09D2C168_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09AC5228(p, 0x12, 0, 0x3C);
        func_09D3D260_em75(p, 2);
        *(u8 *)(p + 0x280) = 2;
        *(u8 *)(p + 0x5F0) = 0;
        *(u8 *)(p + 0x5F1) = 0;
        *(u8 *)(p + 0x523) = 1;
        break;
    case 1:
        func_09D3D538_em75(p);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xF, 0, 0);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xB, 0, 0);
            *(f32 *)(p + 0x244) = -56.0f;
        }
        break;
    case 3:
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_09D3D158_em75(p, 0);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x13, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u16 *)(s + 6) = 0x96;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

void func_09D2C348_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        if (*(u16 *)(p + 0x324) != 0x3F7) {
            func_09AC5228(p, 0xF, 0, 0);
        }
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 20.0f;
        break;
    case 1:
        func_09AC8CF8(p, s + 0x40);
        if (--*(s32 *)(p + 0x414) <= 0 ||
            *(f32 *)(p + 0x204) > 1000.0f + *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D26230_em75(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size reset

void func_09D2C470_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x2B, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
            *(s32 *)(p + 0x1F4) = (f32)*(s32 *)(p + 0x1F4) - 16384.0f / (*(f32 *)(p + 0x9C) / 2.0f);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

void func_09D2C550_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, p + 0x200, p + 0x5D0);
        if ((s32)((u16)(*(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4)) < 0x8000U) == 0) {
            *(u8 *)(s + 0x1B) = 1;
        } else {
            *(u8 *)(s + 0x1B) = 0;
        }
        if (*(u8 *)(s + 0x1B) == 0) {
            func_09AC5228(p, 0x67, 0, 0);
        } else {
            func_09AC5228(p, 0x66, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(s32 *)(p + 0x638) & 0x20) != 0) != 0) {
            *(f32 *)(p + 0x4B0) = 0.8f * 1.1f;
        } else {
            *(f32 *)(p + 0x4B0) = 0.8f;
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

extern void func_09D22738_em75(void *);

static inline u8 in_frames(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D2C688_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x68, 0, 0);
        *(s32 *)(s + 0x54) = 2730.0f * (*(f32 *)(p + 0x4B0) * (f32)(*(u8 *)(p + 0x769) + 100) / 100.0f);
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x240) = 16.0f / 19.0f;
        *(f32 *)(p + 0x244) = 0.0f;
        *(f32 *)(p + 0x248) = -780.0f / 19.0f;
        *(u8 *)(s + 9) = 1;
        break;
    case 1:
        if (in_frames(p, 86.0f, 124.0f) == 1) {
            func_09AC8DE0(p, s + 0x40);
        }
        if (in_frames(p, 100.0f, 124.0f) == 1) {
            *(s32 *)(p + 0x1F4) += *(s32 *)(s + 0x54);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 2;
            func_09AC5228(p, 0x79, 0, 0);
            func_09B661E8(D_09C18FD0, p, 0x17);
        }
        break;
    case 2:
        if ((u8)func_08864348(11.0f, p + 0x80, 0) == 1) {
            func_09D22738_em75(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0 && --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x7A, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size reset

extern void func_09D210A8_em75(f32, void *);

void func_09D2C958_em75(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x28, 0, 0);
        break;
    case 1:
        if (*(u8 *)(p + 0x1E8) == 0x4C || *(u8 *)(p + 0x1E8) == 0x58) {
            if (in_frames(p, 1.0f, 3.0f) == 1 && *(u8 *)(p + 0x1E8) == 0x4C) {
                func_09D210A8_em75(1.5f, p);
            }
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

static inline s32 in_frames_09D2CA90(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09D2CA90_em75(char *p, s8 a1) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        if (!(a1 & 1)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x29, 0, 0);
        } else {
            func_09AC5228(p, 0x2A, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x29, 0, 0x60);
        }
        break;
    case 2:
        if ((a1 & 0x10) && in_frames_09D2CA90(p, 10.0f, 30.0f)) {
            func_09AD9B50(p, 0x180, 2);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

/* func_09D2CC10_em75: Same code as func_09D23050_em54 (src/overlays/em54/unit_09D23050.c) with other symbols and constants. */

typedef struct Ent_09D2CC10 {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent_09D2CC10;

typedef struct Obj_09D2CC10 {
    char pad[0x80];
    Ent_09D2CC10 ent[3];
    char pad2[0x1D5 - 0x140];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj_09D2CC10;

static inline s32 is_set_09D2CC10(Obj_09D2CC10 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D2CC10_em75(Obj_09D2CC10 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x2F, 0, 0);
        break;
    case 1:
        if (!is_set_09D2CC10(p, 0)) {
            p->state++;
            func_09AC5228(p, 0x30, 0, 0);
        }
        break;
    case 2:
        if (!is_set_09D2CC10(p, 0)) {
            p->state++;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

/* func_09D2CCD8_em75: Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants. */

typedef struct Ent_09D2CCD8 {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent_09D2CCD8;

typedef struct Obj_09D2CCD8 {
    char pad[0x80];
    Ent_09D2CCD8 ent[1];
    char pad2[0x1D5 - 0xC0];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj_09D2CCD8;

static inline s32 is_set_09D2CCD8(Obj_09D2CCD8 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D2CCD8_em75(Obj_09D2CCD8 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x5E, 0, 0);
        break;
    case 1:
        if (!is_set_09D2CCD8(p, 0)) {
            p->state++;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

/* func_09D2CD60_em75: Same code as func_09D1B0C0_em01 (src/overlays/em01/unit_09D1B0C0.c) with other symbols and constants. */

typedef struct Ent_09D2CD60 {
    char pad[0x3C];
    u16 flags;
    char pad2[2];
} Ent_09D2CD60;

typedef struct Obj_09D2CD60 {
    char pad[0x80];
    Ent_09D2CD60 ent[1];
    char pad2[0x1D5 - 0xC0];
    u8 state;
    char pad3[0x280 - 0x1D6];
    u8 b280;
    char pad4[0x410 - 0x281];
    s32 flags410;
} Obj_09D2CD60;

static inline s32 is_set_09D2CD60(Obj_09D2CD60 *p, s32 i) {
    return (p->ent[i].flags & 1) ? 1 : 0;
}

void func_09D2CD60_em75(Obj_09D2CD60 *p) {
    switch (p->state) {
    case 0:
        p->state++;
        p->b280 = 0;
        p->flags410 &= ~2;
        func_09AC5228(p, 0x63, 0, 0);
        break;
    case 1:
        if (!is_set_09D2CD60(p, 0)) {
            p->state++;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

#define RAD(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))
extern s8 D_089AA1C8[];
extern void func_08865F24(void *, void *, s32);
extern void func_09CB14D0(s32, void *, void *, f32, f32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09B662B0(void *, void *, s32);
extern void func_09B66A78(void *, void *, s32, s32, s32, s32, s32);
extern void func_09D1A260_em75(void *);
extern void func_09D25408_em75(void *);
extern void func_09D36BF0_em75(void *, s32, s32, s32);

void func_09D2CDE8_em75(char *o, s32 arg1) {
    Vec a;
    Vec b;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x37, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x1E8) == 0x58) {
            func_09D25408_em75(o);
        }
        *(u8 *)(o + 0x1D5) += 1;
    case 2:
        func_09D36BF0_em75(o, 0x96, 0x19, 0x21);
        if (*(u8 *)(o + 0x1E8) == 0x4C) {
            if ((u8)func_08864348(124.0f, o + 0x80, 0) == 1) {
                func_08865F24(o, &a, 0x21);
                func_09CB14D0(0x34, o, &a, 6450.0f, RAD(*(s32 *)(o + 0x1F4)), 0x55, 1, 7, 0x1B,
                              D_089AA1C8[*(u8 *)(o + 0x1E8)], 0x11, *(u8 *)(o + 0x1E8));
            }
            if ((u8)func_08864348(150.0f, o + 0x80, 0) == 1) {
                func_09D1A260_em75(o);
                func_09B662B0(D_09C18FD0, o, 2);
                func_09B662B0(D_09C18FD0, o, 1);
                func_08865F24(o, &b, 0x21);
                func_09CB14D0(0x12, o, &b, 6450.0f, RAD(*(s32 *)(o + 0x1F4)), 0x55, 0x15, 7, 0x1A,
                              D_089AA1C8[*(u8 *)(o + 0x1E8)], 0x11, *(u8 *)(o + 0x1E8));
            }
        } else {
            if ((u8)func_08864348(140.0f, o + 0x80, 0) == 1) {
                func_09B66A78(D_09C18FD0, o, 1, arg1, 0, 0, 0);
            }
            if ((u8)func_08864348(122.0f, o + 0x80, 0) == 1) {
                func_09B661E8(D_09C18FD0, o, 0x20);
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size reset

void func_09D2D0F8_em75(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x2A, 0, 0);
        break;
    case 1:
        if (*(u8 *)(o + 0x1E8) == 0x4C || *(u8 *)(o + 0x1E8) == 0x58) {
            if (func_08864348(1.0f, o + 0x80, 0)) {
                if (*(u8 *)(o + 0x1E8) == 0x4C) {
                    func_09D210A8_em75(1.5f, o);
                }
            }
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x28, 0, 0x3E);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}

#pragma optimize_for_size off

typedef struct Off {
    f32 x, z;
} Off;

#define ANG(a) (6.2831855f * (360.0f * (f32)(a) / 65536.0f / 360.0f))
extern s16 D_09D588C8_em75[];
extern Off D_09D588E0_em75[];
extern Off D_09D588E4_em75[]; /* D_09D588E0_em75 + 4: the z column */
extern s8 *D_09D589E0_em75[];
extern void func_09B664A0(f32, void *, void *, void *, s32);

static inline void vec_set_09D2D228(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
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

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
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

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

void func_09D2D228_em75(char *o, s32 arg1) {
    Vec pos;
    Vec v;
    s8 *e;
    s8 n;
    s8 i;
    u32 seed;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 1;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x5C, 0, 0);
        *(s32 *)(o + 0x414) = 0;
        *(u8 *)(o + 0x1D6) = 0;
        break;
    case 1:
        if ((*(s32 *)(o + 0x414))++ == D_09D588C8_em75[*(u8 *)(o + 0x1D6)]) {
            e = D_09D589E0_em75[(s8)arg1] + *(u8 *)(o + 0x1D6);
            func_08865F24(o, &pos, 2);
            n = *(u8 *)(o + 0x1D6) & 7;
            vec_set_09D2D228(&v, D_09D588E0_em75[e[0]].x, 0.0f, D_09D588E4_em75[e[0]].x, 0.0f);
            vec_rot_y(&v, ANG(*(s32 *)(o + 0x1F4)));
            vec_add(&pos, &v);
            seed = *(u16 *)(o + 0x322);
            for (i = 0; i < n; i++) {
                if (seed == 0) {
                    seed = 1;
                }
                seed = seed * 176 % 65363;
            }
            vec_set_09D2D228(&v, 0.0f, 0.0f, (f32)(seed & 0xFF), 0.0f);
            vec_rot_y(&v, ANG(seed));
            vec_add(&pos, &v);
            if (*(u8 *)(o + 0x1E8) == 0x4C) {
                func_09B664A0(3.0f, D_09C18FD0, o, &pos, 1);
            }
            if (e[1] == -1) {
                *(u8 *)(o + 0x1D5) += 1;
                func_09D26208_em75(o);
            } else {
                *(u8 *)(o + 0x1D6) += 1;
            }
        }
        if (*(s32 *)(o + 0x414) >= 0x258) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D26208_em75(o);
        }
        break;
    }
}

#pragma optimize_for_size reset

extern void func_09C6F370(f32, void *, s32, s32);
extern void func_08813024(void *, s32, void *, s8);
extern void func_09B63C58(void *, void *, void *, s32);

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

static inline void mtx_from_ang(Mtx *m, u16 *ang) {
    Vec rad;

    func_09D291B8_em75(&rad.x, ang);
    func_09D291A0_em75(m->m);
    func_09D290F0_em75(m->m, m->m, rad.y);
    func_09D29040_em75(m->m, m->m, rad.x);
    func_09D28F90_em75(m->m, m->m, rad.z);
}

void func_09D2D5C0_em75(char *o) {
    Vec pos;
    Vec rot;
    Vec off;
    Mtx m;

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09AC5228(o, 0x55, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(120.0f, o + 0x80, 0) == 1) {
            *(u8 *)(o + 0x4C0) = 2;
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09AC5228(o, 0x56, 0, 0);
            func_09C6F370(10.0f, o, 2, 7);
            func_08813024(D_089CBBE4, 5, o, 1);
            pos.x = *(f32 *)(o + 0x200);
            pos.y = *(f32 *)(o + 0x204);
            pos.z = *(f32 *)(o + 0x208);
            pos.w = *(f32 *)(o + 0x20C);
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 500.0f * ((f32)*(u16 *)(o + 0x274) / 100.0f);
            mtx_from_ang(&m, (u16 *)(o + 0x1F0));
            rotate(&m, &off, &rot);
            pos.x += rot.x;
            pos.y += rot.y;
            pos.z += rot.z;
            func_09B63C58(D_09C18FD0, o, &pos, 0x12);
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D26158_em75(o, 0, 0);
        }
        break;
    }
}

}
