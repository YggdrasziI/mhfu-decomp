/* unit_09AF4958: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4958_lobby_task.
 * Owns 0x09B0DA10 (16 bytes: 0, 65.0f, 0, 0) and the pointer to a virtual
 * member at 0x09B0DA20 ({0, 0x24, 0} (C::v7)), 12 bytes.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"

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

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760;
extern void func_08865F24(UnkObj_A *, Vec *, s32);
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Vec *dst, Vec *src, Mtx *m) {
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

void func_09AF4958_lobby_task(char *src, s32 joint, u8 kind) {
    Obj *o;

    o = func_09C30ED8(D_09D19760);
    if (o != 0) {
        func_09C56ED8(o);
        o->kind = kind;
        o->part = 0x17;
        o->life = 10;
        mtx_identity(&o->mtx);
        {
            Vec pos;
            Vec ofs = {0.0f, 65.0f, 0.0f, 0.0f};
            func_08865F24((UnkObj_A *)src, &pos, joint);
            vec_xform(&ofs, &ofs, (Mtx *)D_089CBBE4->unkC80);
            vec_add(&pos, &ofs, &pos);
            vec_copy(&pos, &o->base);
            vec_copy(&pos, &o->pos);
        }
        vec_set(&o->scale, 0.0f, 0.0f, 0.0f, 0.0f);
        vec_set(&o->speed, 0.0f, 0.0f, 0.0f, 0.0f);
        link(D_09D19760, o);
        if (func_09AF5210_lobby_task(o) == 0) {
            store_pm(o, &C::v7);
        }
    }
}

}
