/* unit_09D4D060: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4D060_em75.
 * Start of the object set up by func_09D4CA68_em75: random angles and speed
 * (kind 1) or values read from a table (kind 3), then the pointers to members.
 * Names are hypotheses read from the code.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
struct C { void m(); };
typedef void (C::*PMF)();

struct Ent {
    f32 f0, f4, f8, fC;
    f32 f10, f14, f18, f1C;
    Vec v20;
};

struct Ent3 {
    Vec v0;
    Vec v10;
};

struct Obj;

struct Part {
    char pad0[0x30];
    Obj *self;
    F3 draw;
};

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    char pad4[9];
    u8 kind;
    char padE[7];
    u8 b15;
    char pad16[2];
    u16 h18;
    char pad1A[0xC];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[0x3C];
    F3 step;
    Part *part;
    char pad88[8];
    s32 angX, angY;
    char pad98[0x2A];
    s16 hC2;
    char padC4[0x1C];
    u8 bE0;
    char padE1;
    s16 hE2;
    char padE4[4];
    f32 fE8;
    f32 fEC;
    Vec vF0;
    Vec v100;
    Vec v110;
    Vec v120;
    Vec v130;
    char pad140[0x10];
    u8 b150, b151, b152, b153;
};

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09C121B0 *D_09C121B0;
extern Unk09C18FD0 *D_09C18FD0;
extern s32 D_09D616F8_em75[];
extern char D_09D61780_em75[];
extern Ent D_09D61790_em75[];
extern Ent3 D_09D61820_em75[];
extern F2 D_09D61CB0_em75;
extern f32 D_09D61CB8_em75;
extern F2 D_09D61CC0_em75;
extern f32 D_09D61CC8_em75;
extern F2 D_09D61CD0_em75;
extern f32 D_09D61CD8_em75;
extern F2 D_09D61CE0_em75;
extern f32 D_09D61CE8_em75;
extern F2 D_09D61CF0_em75;
extern f32 D_09D61CF8_em75;
extern F2 D_09D61D00_em75;
extern f32 D_09D61D08_em75;
extern s32 __ptmf_test(f32 *);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern Part *func_09B66C68(Unk09C18FD0 *);
extern void func_09B67638(Obj *, s32);
extern void func_09B674C0(Obj *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Obj *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_zero(Vec *v) {
    asm {
        vzero.q C000
        sv.q C000, 0(v)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_scale(Vec *v, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(pk)
        vscl.q C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void bind_draw(Part *p, Obj *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

#define SET_DRAW(name, F, G) \
static inline void name(Part *p, Obj *o) { \
    F3 f; \
    f.a = F.a; \
    f.b = F.b; \
    f.c = G; \
    bind_draw(p, o, &f); \
}

#define SET_STEP(name, F, G) \
static inline void name(Obj *o) { \
    F3 f; \
    f.a = F.a; \
    f.b = F.b; \
    f.c = G; \
    if (__ptmf_test((f32 *)&f) != 0) { \
        *(PMF *)&o->step = *(PMF *)&f; \
    } \
}

SET_STEP(end_no_owner, D_09D61CB0_em75, D_09D61CB8_em75)
SET_DRAW(set_draw1, D_09D61CC0_em75, D_09D61CC8_em75)
SET_STEP(end_no_part1, D_09D61CD0_em75, D_09D61CD8_em75)
SET_DRAW(set_draw3, D_09D61CE0_em75, D_09D61CE8_em75)
SET_STEP(end_no_part3, D_09D61CF0_em75, D_09D61CF8_em75)
SET_STEP(set_step, D_09D61D00_em75, D_09D61D08_em75)

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

void func_09D4D060_em75(Obj *o) {
    char *owner;
    Ent *e;
    Ent3 *e3;

    owner = get_entry(D_09C121B0, o->b15);
    if (owner == 0) {
        end_no_owner(o);
        return;
    }
    func_09B67638(o, 0x200);
    func_09B674C0(o, (UnkObj_A *)owner, o->kind, D_09D61780_em75);
    o->w34 = D_09D616F8_em75[o->b26];
    o->w38 = 0;
    o->h18 = *(u16 *)(owner + 0x29A);
    o->hC2 = 0;
    o->hE2 = 0;
    o->fEC = 1.0f;
    o->b153 = 0;
    vec_zero(&o->v100);
    switch (o->kind) {
    case 1:
        e = &D_09D61790_em75[o->bE0];
        vec_set(&o->v130, ANG((u16)RND() % 0x38E), 0.0f, ANG((u16)RND() % 0x71C), 0.0f);
        vec_set(&o->v120, ANG(RND()), ANG(RND()), ANG(RND()), 0.0f);
        vec_set(&o->v110, 0.0f, e->f4 + 0.1f * (f32)((u16)RND() % ((s32)e->f14 * 10)),
                e->f8 + (f32)((u16)RND() % (s32)e->f18), 0.0f);
        vec_scale(&o->v110, o->fE8);
        o->part = func_09B66C68(D_09C18FD0);
        if (o->part != 0) {
            set_draw1(o->part, o);
        } else {
            end_no_part1(o);
            return;
        }
        break;
    case 3:
        e3 = &D_09D61820_em75[o->bE0];
        vec_set(&o->v120, ANG(o->angX) + e3->v0.x, ANG(o->angY), 0.0f, 0.0f);
        vec_copy(&e3->v10, &o->v110);
        vec_scale(&o->v110, o->fE8);
        o->b152 = 0;
        o->part = func_09B66C68(D_09C18FD0);
        if (o->part != 0) {
            set_draw3(o->part, o);
        } else {
            end_no_part3(o);
            return;
        }
        o->b151 = 0;
        o->b150 = 0;
        break;
    }
    func_09B671B8(o);
    o->vfunc_24();
    set_step(o);
}

}
