/* unit_09CC7080: 0x09CC7080-0x09CC72F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC7080_game_sub.
 */

/* func_09CC7080_game_sub (game_sub.ovl, ULES01213)
 *
 * Steps the halfword counter at +0x3E and the 2-bit counter at +0x3A. When
 * func_09C366C0_game_sub reports the position at +0x60 near the record
 * vector chosen by the byte at +0x38, stores a constant pointer to a
 * VIRTUAL member ({0, 0x14, 0}, 12 bytes of the unit's .data at
 * 0x09CF8F40) at +0x1C when __ptmf_test accepts it. Otherwise moves the
 * position at +0x50 by (0, 0, 10) rotated about Y by the angle at +0x3C,
 * copies it to +0x60 and adds amplitude (+0x40) * sin(phase) to +0x64.
 * C is a placeholder class; offsets are raw, meanings are hypotheses.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Rec {
    char pad0[0x10];
    Vec v[2];
} Rec;

typedef struct Obj {
    char pad0[0x1C];
    PMF pm;
    char pad28[0xC];
    Rec *rec;
    u8 b38;
    u8 b39;
    u8 b3A;
    char pad3B;
    u16 h3C;
    u16 h3E;
    f32 amp;
    char pad44[0xC];
    Vec pos;
    Vec cur;
} Obj;

extern "C" {
extern s32 func_09C366C0_game_sub(f32 *a, f32 *b, f32 r, f32 hi, f32 lo);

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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline f32 vsin(f32 a) {
    f32 r;
    f32 *pr = &r;
    f32 *pa = &a;
    asm {
        lv.s S000, 0(pa)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09CC7080_game_sub(Obj *o) {
    Vec v;

    o->h3E++;
    o->b3A = o->b3A++ & 3;
    if ((u8)func_09C366C0_game_sub((f32 *)&o->cur, (f32 *)&o->rec->v[(u8)((o->b38 != 0) ^ 1)], 100.0f, -1.0f, -1.0f) == 1) {
        PMF pm = &C::v3;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    vec_set(&v, 0.0f, 0.0f, 10.0f, 0.0f);
    rot_yp(&v, 6.2831855f * (360.0f * (f32)o->h3C / 65536.0f / 360.0f));
    vec_add(&o->pos, &v, &o->pos);
    vec_copy(&o->pos, &o->cur);
    o->cur.y += o->amp * vsin(6.2831855f * (360.0f * ((f32)o->h3E / (f32)(o->b39 * 2)) / 360.0f));
}
}
