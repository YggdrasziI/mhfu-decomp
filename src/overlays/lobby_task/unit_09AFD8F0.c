/* unit_09AFD8F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD8F0_lobby_task.
 * Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)
#define FRND() func_088526B4(D_089CC438)

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern u8 D_09B0DED8_lobby_task[];
extern char D_09B0DEE8_lobby_task[];
extern char D_09B0DF30_lobby_task[];
extern char D_09B0DF50_lobby_task[];
extern char D_09B0DF98_lobby_task[];
extern char D_09B0DFC0_lobby_task[];
extern char D_09B0E018_lobby_task[];

extern f32 func_088526B4(Unk089CC438 *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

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

static inline void vec_rot_z(Vec *v, f32 ang) {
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
        vmul.s S130, S120, S101
        vsub.s S000, S000, S130
        vmul.s S001, S120, S100
        vmul.s S130, S121, S101
        vadd.s S001, S001, S130
        sv.q C000, 0(v)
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

static inline UnkObj_A_50 *get_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

void func_09AFD8F0_lobby_task(Obj *o) {
    Vec pos;
    Vec off;
    Vec ang;
    Vec scl;
    f32 s;
    u32 k;

    if (o->frame % 3 == 0) {
        s = 0.045f + 0.06f * FRND();
        vec_set(&scl, s, s, s, 0.0f);
        k = D_09B0DED8_lobby_task[(o->b48 + o->h46) % 12];
        func_08865F24((UnkObj_A *)o->owner, &pos, 2);
        pos.y += 20.0f;
        vec_set(&off, 35.0f + 45.0f * FRND(), 0.0f, 0.0f, 0.0f);
        vec_rot_z(&off, 0.5235988f * (f32)k + 0.5235988f * FRND());
        vec_add(&off, &pos, &pos);
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        func_09CAE3D0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x25, 0x16, &pos, &ang, &scl,
                      D_09B0DEE8_lobby_task, D_09B0DF30_lobby_task);
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        func_09CAE3D0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x54, 0xA, &pos, &ang, &scl,
                      D_09B0DF50_lobby_task, D_09B0DF98_lobby_task);
        vec_set(&ang, 0.0f, 0.0f, ANG(RND()), 0.0f);
        func_09CAE3D0(0x210D, (UnkObj_A_50 *)get_a(D_09D19760), (UnkObj_A_70 *)get_b(D_09D19760), 0x41, 0x1B, &pos, &ang, &scl,
                      D_09B0DFC0_lobby_task, D_09B0E018_lobby_task);
        o->h46++;
    }
    if (o->h46 >= 12) {
        o->flags &= ~1;
    }
}
