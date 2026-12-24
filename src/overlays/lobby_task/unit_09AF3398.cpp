/* unit_09AF3398: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF3398_lobby_task.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Creates a particle at a joint of its owner, shifted by an offset turned with the heading.
 * Owns the offset D_09B0D900 (four floats) and one pointer to a virtual member:
 * D_09B0D910 {0, 0x24, 0}. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

static inline void mtx_rot_y(Mtx *dst, f32 a) {
    f32 *pa = &a;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vmidt.q E000
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec v10;
    char pad20[4];
    u8 kind;
    char pad25[0x4C - 0x25];
    PMF pm;
    char pad58[8];
    s16 h60;
    u16 h62;
    char pad64[0x70 - 0x64];
    Vec v70;
    Vec v80;
    Vec v90;
    Vec vA0;
    char padB0[0xC];
    f32 fBC;
    char *tblC0;
    char *tblC4;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09B0D7D0_lobby_task[];
extern char D_09B0D808_lobby_task[];

extern Obj *func_09C30DA0(Unk09D19760 *);
extern void func_09C56ED8(Obj *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u8 func_09AF4028_lobby_task(Obj *);

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

void func_09AF3398_lobby_task(UnkObj_A *owner, u8 kind) {
    Obj *o;
    Unk09D19760 *p;

    o = func_09C30DA0(D_09D19760);
    if (o == 0) {
        return;
    }
    func_09C56ED8(o);
    o->kind = kind;
    o->owner = (char *)owner;
    o->h60 = 0x25;
    o->h62 = 0x1E;
    Mtx m;
    Vec v = {7.6f, 2.6f, 13.0f, 0.0f};
    if (o->kind == 2) {
        v.x = -v.x;
    }
    mtx_rot_y(&m, 6.2831855f * (360.0f * (f32)*(s32 *)(o->owner + 0x1F4) / 65536.0f / 360.0f));
    vec_xform(&m, &v, &v);
    func_08865F24((UnkObj_A *)o->owner, &o->v70, 10);
    vec_add(&o->v70, &v, &o->v70);
    o->v10 = o->v70;
    o->vA0.x = 0.0f;
    o->vA0.y = 0.0f;
    o->vA0.z = 6.2831855f * ((f32)(func_088900C4(D_08A631A0, 1) % 360) / 360.0f);
    vec_zero(&o->v90);
    o->v80.x = 0.0f;
    o->v80.y = -(20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 10)) / (f32)(u32)o->h62;
    o->v80.z = 0.0f;
    o->fBC = 0.8f + (f32)(func_088900C4(D_08A631A0, 1) % 4) / 10.0f;
    o->tblC0 = D_09B0D7D0_lobby_task;
    o->tblC4 = D_09B0D808_lobby_task;
    p = D_09D19760;
    o->prev = 0;
    o->next = 0;
    if (p->unk19030.unk0 != 0) {
        o->next = (Obj *)p->unk19030.unk0;
        p->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    p->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    p->unk19030.unk4++;
    if (func_09AF4028_lobby_task(o) == 0) {
        set_pm(o, &C::v7);
    }
}

}
