/* unit_09AF46B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF46B0_lobby_task.
 * Owns 0x09B0D9F0 (16 bytes: 13041.0f, 0, 8456.0f, 0) and the pointer to a
 * virtual member at 0x09B0DA00 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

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

typedef struct Obj {
    char pad0[4];
    struct Obj *next;
    struct Obj *prev;
    char *owner;
    Vec pos;
    char pad20[4];
    u8 kind;
    char pad25[3];
    u8 step;
    char pad29[2];
    u8 b2B;
    char *mdl;
    char *tex;
    char pad34[4];
    s16 h38;
    s16 h3A;
    char pad3C[8];
    char *node;
    u32 flags;
    PMF pm;
    char pad58[8];
    u16 part;
    u16 life;
    char pad64[12];
    Vec base;
    Vec speed;
    Vec scale;
    Mtx mtx;
} Obj;

extern "C" {

extern Unk09D19760 *D_09D19760;
extern Obj *func_09C30ED8(Unk09D19760 *);
extern void func_09C56ED8(Obj *);
extern u8 func_09AF5210_lobby_task(Obj *);

static inline void store_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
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

static inline void vec_sub(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.q C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale4(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void mtx_copy(Mtx *src, Mtx *dst) {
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void link(Unk09D19760 *g, Obj *o) {
    o->prev = 0;
    o->next = 0;
    if (g->unk19030.unk0 != 0) {
        o->next = (Obj *)g->unk19030.unk0;
        g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
    }
    g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
    g->unk19030.unk4++;
}

void func_09AF46B0_lobby_task(u8 kind, Vec *pos, Mtx *mtx, char *owner, s16 delay) {
    Obj *o;

    o = func_09C30ED8(D_09D19760);
    if (o != 0) {
        func_09C56ED8(o);
        o->kind = kind;
        o->part = 0x37;
        o->life = 30;
        o->owner = owner;
        o->h3A = delay;
        if (mtx != 0) {
            mtx_copy(mtx, &o->mtx);
        } else {
            mtx_identity(&o->mtx);
        }
        vec_copy(pos, &o->base);
        vec_copy(pos, &o->pos);
        vec_set(&o->scale, 0.0f, 0.0f, 0.0f, 0.0f);
        {
            Vec target = {13041.0f, 0.0f, 8456.0f, 0.0f};
            Vec dir;
            vec_sub(&target, &o->pos, &dir);
            dir.y = 0.0f;
            vec_scale4(&dir, &o->speed, 1.0f / (f32)o->life);
        }
        if (o->kind == 1) {
            o->speed.y = 100.0f;
        }
        link(D_09D19760, o);
        if (func_09AF5210_lobby_task(o) == 0) {
            store_pm(o, &C::v7);
        }
    }
}

}
