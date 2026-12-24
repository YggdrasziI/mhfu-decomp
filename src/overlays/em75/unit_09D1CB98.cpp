#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09D1CB98: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1CB98_em75.
 * Update of the effect object started by func_09D1CAA0_em75: follows a key
 * point of the owner (by kind, +0x24), and spawns effects on frame 0, frame 2
 * and at regular intervals after; when the owner's action changes, sets the
 * end handler.
 * Owns a pointer to virtual member at 0x09D52580 ({0, 0x24, 0} = C::v7),
 * 12 bytes, 8-aligned (split as D_09D52580_em75 + D_09D52588_em75).
 * Names are hypotheses read from the code.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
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

struct Obj {
    char pad0[0xC];
    char *owner;    /* 0x0C */
    Vec pos;        /* 0x10 */
    char pad20[4];
    u8 kind;        /* 0x24 */
    char pad25[7];
    char *w2C;      /* 0x2C */
    char *w30;      /* 0x30 */
    char pad34[4];
    s16 frame;      /* 0x38 */
    char pad3A[0x12];
    PMF pm;         /* 0x4C */
    char pad58[8];
    s16 action;     /* 0x60 */
    char pad62[2];
    f32 scale;      /* 0x64 */
    char pad68[8];
    Vec off;        /* 0x70 */
    Vec off2;       /* 0x80 */
    Vec ang;        /* 0x90 */
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09D520D8_em75[];
extern char D_09D52100_em75[];
extern char D_09D52120_em75[];
extern char D_09D52158_em75[];
extern char D_09D52178_em75[];
extern char D_09D521B0_em75[];
extern char D_09D521D0_em75[];
extern char D_09D52208_em75[];
extern char D_09D52228_em75[];
extern char D_09D52290_em75[];
extern char D_09D522B8_em75[];
extern char D_09D522D8_em75[];
extern char D_09D52300_em75[];
extern char D_09D52328_em75[];
extern char D_09D52360_em75[];
extern char D_09D52398_em75[];
extern char D_09D523C0_em75[];
extern char D_09D523E8_em75[];
extern char D_09D52410_em75[];
extern char D_09D52438_em75[];
extern char D_09D52470_em75[];
extern char *D_09D52280_em75[];
extern s32 D_09D52498_em75[];
extern s32 D_09D524A8_em75[];
extern Vec D_09D524C0_em75[];
extern f32 D_09D524F0_em75[];
extern s32 D_09D52500_em75[];
extern s32 D_09D52510_em75[];
extern s32 D_09D52520_em75[];
extern s32 D_09D52530_em75[];
extern s32 D_09D52540_em75[];
extern f32 D_09D52550_em75[];
extern f32 D_09D52560_em75[];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CAE598(s32, UnkObj_A *, char *, char *, s32, s32, s16, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CAE3D0(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CAD878(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *, char *);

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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_scale(Vec *v, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(v)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v7;

    if (pm) {
        o->pm = pm;
    }
}

static inline char *get_a(Unk09D19760 *g, s32 i) {
    return g->unk19040[i];
}

static inline char *get_b(Unk09D19760 *g, s32 i) {
    return g->unk19460[i];
}

void func_09D1CB98_em75(Obj *o) {
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    Mtx *m;

    func_08865F24((UnkObj_A *)o->owner, &o->pos, D_09D52498_em75[o->kind]);
    m = func_08865F68((UnkObj_A *)o->owner, (s16)D_09D52498_em75[o->kind]);
    vec_xform(m, &o->off, &off);
    vec_add(&off, &o->pos, &o->pos);
    vec_set(&ang, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&scl, o->scale, o->scale, o->scale, 0.0f);
    if (o->frame == 0) {
        vec_add(&o->off2, &D_09D524C0_em75[o->kind], &off);
        func_09CAE598(0x110D, (UnkObj_A *)o->owner, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x5C, 8,
                      D_09D524A8_em75[o->kind], &off, &ang, &scl, D_09D520D8_em75, D_09D52100_em75);
    }
    if (o->frame == 2) {
        vec_scale(&scl, D_09D524F0_em75[o->kind]);
        func_09CAE3D0(0x100D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x58, 8, &o->pos, &ang, &scl,
                      D_09D52120_em75, D_09D52158_em75);
        vec_set(&scl, o->scale, o->scale, o->scale, 0.0f);
        vec_scale(&scl, D_09D52550_em75[o->kind]);
        func_08865F24((UnkObj_A *)o->owner, &pos, D_09D52540_em75[o->kind]);
        pos.y = 10.0f + *(f32 *)(o->owner + 0x2CC);
        func_09CAE3D0(0xC, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x2A, 8, &pos, &ang, &scl,
                      D_09D52290_em75, D_09D522B8_em75);
        vec_set(&scl, o->scale, o->scale, o->scale, 0.0f);
        vec_scale(&scl, D_09D52560_em75[o->kind]);
        pos.y = *(f32 *)(o->owner + 0x2CC);
        func_09CAD878(0x106D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x84, 0xE, &pos, &ang, &scl,
                      D_09D522D8_em75, D_09D52398_em75, D_09D52438_em75, D_09D52470_em75);
        func_09CAD878(0x106D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x84, 0xE, &pos, &ang, &scl,
                      D_09D52300_em75, D_09D523C0_em75, D_09D52438_em75, D_09D52470_em75);
        func_09CAD878(0x106D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x84, 0xE, &pos, &ang, &scl,
                      D_09D52328_em75, D_09D523E8_em75, D_09D52438_em75, D_09D52470_em75);
        func_09CAD878(0x106D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x84, 0xE, &pos, &ang, &scl,
                      D_09D52360_em75, D_09D52410_em75, D_09D52438_em75, D_09D52470_em75);
    }
    if ((o->frame - 6) % 10 == 0 && (o->frame - 6) / 10 < D_09D52500_em75[o->kind]) {
        vec_scale(&scl, D_09D524F0_em75[o->kind]);
        func_09CAE3D0(0x100D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x58, 0xF, &o->pos, &ang, &scl,
                      D_09D52178_em75, D_09D521B0_em75);
    }
    if ((o->frame - 11) % 10 == 0 && (o->frame - 11) / 10 < D_09D52510_em75[o->kind]) {
        vec_scale(&scl, D_09D524F0_em75[o->kind]);
        vec_set(&ang, 0.0f, o->ang.y, ANG(func_088900C4(D_08A631A0, 1) & 0xFFFF), 0.0f);
        func_09CAE3D0(0x100D, get_a(D_09D19760, 0), get_b(D_09D19760, 0), 0x23, 0xA, &o->pos, &ang, &scl,
                      D_09D521D0_em75, D_09D52208_em75);
    }
    if ((o->frame - 14) % 20 == 0 && (o->frame - 14) / 20 < D_09D52530_em75[o->kind]) {
        vec_scale(&scl, D_09D524F0_em75[o->kind]);
        func_09CAE3D0(0x100D, o->w2C, o->w30, (s16)D_09D52520_em75[o->kind], 0x14, &o->pos, &ang, &scl,
                      D_09D52228_em75, D_09D52280_em75[o->kind]);
    }
    o->frame++;
    if (o->action != *(u16 *)(o->owner + 0x324)) {
        set_pm(o);
    }
}

}
