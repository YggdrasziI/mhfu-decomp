/* unit_09D1E260: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E260_em54.
 * Start of an effect object: position from the kind byte (+0xD) and the part
 * index (+0x8A), random scale and angle, then the pointers to members.
 * Names are hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { f32 m[12]; F3 t; f32 w; } __attribute__((aligned(16))) Mtx;
struct C { void m(); };
typedef void (C::*PMF)();

struct Sub {
    u8 state;
    u8 b1, b2, b3;
    s16 ang;
    s16 spin;
    f32 speed;
    f32 scale;
    Vec v10;
};

struct Obj;

struct Part {
    char pad0[0x10];
    s32 w10;
    char pad14[0x1C];
    Obj *self;
    F3 draw;
};

struct Obj {
    char pad0[0xD];
    u8 kind;
    char padE[2];
    char *owner;
    char pad14[8];
    u8 b1C;
    char pad1D[9];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;
    char pad50[0x16];
    u16 ang;
    char pad68[0x10];
    F3 step;
    Part *part;
    char pad88[2];
    u8 b8A;
    char pad8B[0x45];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
    char padE1[0xF];
    Vec vF0;
    Sub sub;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern s32 D_09D37508_em54[];
extern char D_09D37540_em54[];
extern f32 D_09D37548_em54[];
extern f32 D_09D37568_em54[];
extern F2 D_09D37678_em54;
extern f32 D_09D37680_em54;
extern F2 D_09D37688_em54;
extern f32 D_09D37690_em54;
extern s32 __ptmf_test(f32 *);
extern f32 func_088526B4(Unk089CC438 *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern Part *func_09B66C68(Unk09C18FD0 *);
extern void func_09B67638(Obj *, s32);
extern void func_09B674C0(Obj *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Obj *);
extern void func_09B672F8(Obj *);
extern f32 func_09D1F148_em54(Obj *, u16, u16);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

static inline void mtx_copy(Mtx *d, Mtx *s) {
    asm {
        lv.q C000, 0(s)
        lv.q C010, 0x10(s)
        lv.q C020, 0x20(s)
        lv.q C030, 0x30(s)
        sv.q C000, 0(d)
        sv.q C010, 0x10(d)
        sv.q C020, 0x20(d)
        sv.q C030, 0x30(d)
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

static inline void vec_add_xyz(Vec *v, f32 x, f32 y) {
    v->x += x;
    v->y += y;
}

static inline void bind_draw(Part *p, Obj *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

static inline void set_draw(Part *p, Obj *o) {
    F3 f;

    f.a = D_09D37678_em54.a;
    f.b = D_09D37678_em54.b;
    f.c = D_09D37680_em54;
    bind_draw(p, o, &f);
}

static inline void set_step(Obj *o) {
    F3 f;

    f.a = D_09D37688_em54.a;
    f.b = D_09D37688_em54.b;
    f.c = D_09D37690_em54;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)&o->step = *(PMF *)&f;
    }
}

void func_09D1E260_em54(Obj *o) {
    Vec v;
    Mtx m;
    char *owner;
    Sub *sub;
    f32 ang;
    f32 dist;
    u8 idx;
    f32 amp;

    owner = o->owner;
    sub = &o->sub;
    func_09B67638(o, 0x200);
    func_09B674C0(o, (UnkObj_A *)owner, 1, D_09D37540_em54);
    o->w34 = D_09D37508_em54[o->b26];
    o->w38 = 0;
    switch (o->kind) {
    default:
        idx = o->b8A;
        ang = D_09D37548_em54[idx];
        dist = 800.0f;
        amp = 400.0f;
        break;
    case 1:
        idx = o->b8A;
        ang = D_09D37568_em54[idx];
        dist = 800.0f;
        amp = 300.0f;
        break;
    case 2:
        idx = o->b8A;
        ang = D_09D37568_em54[idx];
        dist = 1800.0f;
        amp = 200.0f;
        break;
    case 3:
        idx = o->b8A;
        ang = D_09D37548_em54[idx];
        dist = 400.0f;
        amp = 200.0f;
        break;
    }
    if (o->bE0 == 1 && idx == 7) {
        vec_copy(&o->vF0, &o->pos);
        vec_copy(&o->vF0, &sub->v10);
        sub->scale = 0.005f * (90.0f + 20.0f * func_088526B4(D_089CC438));
    } else {
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = dist;
        vec_rot_y(&v, 6.2831855f * ((ang + 360.0f * (f32)(u32)o->ang / 65536.0f) / 360.0f));
        vec_add_xyz(&v, amp * func_09D1F148_em54(o, o->hD0 * o->b8A, 8), 0.0f);
        v.z += amp * func_09D1F148_em54(o, o->hD0 * o->b8A, 0xE);
        if (o->b8A <= 0) {
            if (o->kind != 4 && o->kind != 5) {
                o->b1C += 7;
                mtx_copy(&m, func_08865F68((UnkObj_A *)owner, 1));
            } else {
                mtx_copy(&m, func_08865F68((UnkObj_A *)owner, 0x11));
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 0.0f;
            }
            *(F3 *)&o->pos = m.t;
            vec_copy(&o->pos, &sub->v10);
        } else {
            vec_copy(&o->pos, &sub->v10);
        }
        vec_add(&v, &o->pos);
        if (o->kind == 4) {
            sub->scale = 0.005f * (164.0f + 26.0f * func_088526B4(D_089CC438));
            sub->v10.y = o->pos.y = *(f32 *)(o->owner + 0x2CC);
        } else if (o->kind == 5) {
            sub->scale = 0.005f * (164.0f + 26.0f * func_088526B4(D_089CC438));
            sub->v10.y = o->pos.y = *(f32 *)(o->owner + 0x2CC);
        } else {
            sub->scale = 0.01f * (100.0f + 20.0f * func_088526B4(D_089CC438));
        }
    }
    sub->state = 0;
    sub->ang = (s32)(0.5f + 65536.0f * (360.0f * func_088526B4(D_089CC438)) / 360.0f);
    sub->b3 = 0;
    o->part = func_09B66C68(D_09C18FD0);
    if (o->part != 0) {
        o->part->w10 = 0;
        set_draw(o->part, o);
    } else {
        func_09B672F8(o);
        return;
    }
    func_09B671B8(o);
    set_step(o);
}

}
