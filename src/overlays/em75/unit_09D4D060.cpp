/* unit_09D4D060: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D4D060_em75.
 * Start of the object set up by func_09D4CA68_em75: random angles and speed
 * (kind 1) or values read from a table (kind 3), then the pointers to members.
 * Names are hypotheses read from the code.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef void (Unk09C18FD0_502C::*PMF)();

struct Ent {
    f32 f0, f4, f8, fC;
    f32 f10, f14, f18, f1C;
    Vec v20;
};

struct Ent3 {
    Vec v0;
    Vec v10;
};

struct Part {
    char pad0[0x30];
    Unk09C18FD0_502C *self;
    F3 draw;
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
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Part *func_09B66C68(Unk09C18FD0 *);
extern void func_09B67638(Unk09C18FD0_502C *, s32);
extern void func_09B674C0(Unk09C18FD0_502C *, UnkObj_A *, s32, char *);
extern void func_09B671B8(Unk09C18FD0_502C *);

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

static inline void bind_draw(Part *p, Unk09C18FD0_502C *o, F3 *f) {
    f32 *pf = (f32 *)f;

    if (o != 0 && __ptmf_test(pf) != 0) {
        p->self = o;
        *(PMF *)&p->draw = *(PMF *)f;
    }
}

#define SET_DRAW(name, F, G) \
static inline void name(Part *p, Unk09C18FD0_502C *o) { \
    F3 f; \
    f.a = F.a; \
    f.b = F.b; \
    f.c = G; \
    bind_draw(p, o, &f); \
}

#define SET_STEP(name, F, G) \
static inline void name(Unk09C18FD0_502C *o) { \
    F3 f; \
    f.a = F.a; \
    f.b = F.b; \
    f.c = G; \
    if (__ptmf_test((f32 *)&f) != 0) { \
        o->unk78 = *(PMF *)&f; \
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

void Unk089BF43C::func_09D4D060_em75() {
    char *owner;
    Ent *e;
    Ent3 *e3;

    owner = get_entry(D_09C121B0, this->unk15);
    if (owner == 0) {
        end_no_owner(this);
        return;
    }
    func_09B67638((Unk09C18FD0_502C *)this, 0x200);
    func_09B674C0((Unk09C18FD0_502C *)this, (UnkObj_A *)owner, this->unkD, D_09D61780_em75);
    this->unk34 = D_09D616F8_em75[this->unk26];
    this->unk38 = 0;
    this->unk18 = *(u16 *)(owner + 0x29A);
    this->unkC2 = 0;
    *(s16 *)((char *)this + 0xE2) = 0;
    *(f32 *)((char *)this + 0xEC) = 1.0f;
    *(u8 *)((char *)this + 0x153) = 0;
    vec_zero((Vec *)((char *)this + 0x100));
    switch (this->unkD) {
    case 1:
        e = &D_09D61790_em75[*(u8 *)((char *)this + 0xE0)];
        vec_set((Vec *)((char *)this + 0x130), ANG((u16)RND() % 0x38E), 0.0f, ANG((u16)RND() % 0x71C), 0.0f);
        vec_set((Vec *)((char *)this + 0x120), ANG(RND()), ANG(RND()), ANG(RND()), 0.0f);
        vec_set((Vec *)((char *)this + 0x110), 0.0f, e->f4 + 0.1f * (f32)((u16)RND() % ((s32)e->f14 * 10)),
                e->f8 + (f32)((u16)RND() % (s32)e->f18), 0.0f);
        vec_scale((Vec *)((char *)this + 0x110), *(f32 *)((char *)this + 0xE8));
        *(Part **)&this->unk84 = func_09B66C68(D_09C18FD0);
        if (((Part *)this->unk84) != 0) {
            set_draw1(((Part *)this->unk84), this);
        } else {
            end_no_part1(this);
            return;
        }
        break;
    case 3:
        e3 = &D_09D61820_em75[*(u8 *)((char *)this + 0xE0)];
        vec_set((Vec *)((char *)this + 0x120), ANG(this->unk90[0]) + e3->v0.x, ANG(this->unk90[1]), 0.0f, 0.0f);
        vec_copy(&e3->v10, (Vec *)((char *)this + 0x110));
        vec_scale((Vec *)((char *)this + 0x110), *(f32 *)((char *)this + 0xE8));
        *(u8 *)((char *)this + 0x152) = 0;
        *(Part **)&this->unk84 = func_09B66C68(D_09C18FD0);
        if (((Part *)this->unk84) != 0) {
            set_draw3(((Part *)this->unk84), this);
        } else {
            end_no_part3(this);
            return;
        }
        *(u8 *)((char *)this + 0x151) = 0;
        *(u8 *)((char *)this + 0x150) = 0;
        break;
    }
    func_09B671B8((Unk09C18FD0_502C *)this);
    this->vfunc_24();
    set_step(this);
}

}
