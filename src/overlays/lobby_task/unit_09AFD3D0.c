/* unit_09AFD3D0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD3D0_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"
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

typedef struct Obj {
    char *vtbl;         /* 0x00 */
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    char pm[0xC];       /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 kind;            /* 0x38 */
    char pad39;
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    s16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    u16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    u16 h46;            /* 0x46 */
    u8 b48;             /* 0x48 */
    char pad49[7];
    Vec pos;            /* 0x50 */
    Vec v60;            /* 0x60 */
    Vec ang;            /* 0x70 */
    s32 w80[4];         /* 0x80 */
} Obj;

#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

extern Unk08A631A0 *D_08A631A0;
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760 *D_09D19760;
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern char D_09B0DE98_lobby_task[];
extern char D_09B0DEC0_lobby_task[];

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

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

void func_09AFD3D0_lobby_task(Obj *o) {
    if (o->frame > o->h42) {
        o->flags &= ~1;
    } else if (o->frame % o->h40 == 0) {
        o->ang.x = DEG((u16)RND() % 360);
        o->ang.y = DEG((u16)RND() % 360);
        o->ang.z = DEG((u16)RND() % 360);
        vec_set(&o->v60, 1.0f, 1.0f, 1.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x2A, 5, &o->pos, &o->ang, &o->v60,
                      D_09B0DE98_lobby_task, D_09B0DEC0_lobby_task);
    }
}
