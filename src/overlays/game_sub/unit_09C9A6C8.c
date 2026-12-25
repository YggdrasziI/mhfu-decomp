/* unit_09C9A6C8: 0x09C9A6C8-0x09C9A9D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9A6C8_game_sub.
 */
#include "unk_model.h"
#include "unk_camera.h"

/* func_09C9A6C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the entry selected by the byte at +0x20 of the
 * second argument (0x50-byte records from +0x60 of the first) gives a scale
 * vector and three 16-bit angles; the matrix is built by func_08861E9C
 * (order 7) at the second argument's position, optionally multiplied by the
 * 3x3 matrix at D_089CBBE4 + 0xC80, then the model is drawn with white
 * colours and the entry's alpha. Field and helper names are hypotheses read
 * from the code.
 * Optimized for speed. Matching notes: vec_copy takes the source first (sets
 * the lv.q/sv.q address registers); the matrix flag test is a one-case
 * switch on the kind; the entry address is (char *)(idx * 0x50) + arg0.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B3 {
    u8 r, g, b;
} B3;

typedef struct Ent {
    u16 h0;
    u16 h2;
    u16 h4;
    char pad6[0xA];
    Vec v;
    char pad20[0x20];
    u8 b40;
    u8 b41;
    char pad42[0xE];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;
    char pad25[7];
    char *mdl;
    char *unk30;
    char pad34[0x2C];
    Ent ent[1];
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern Unk089CBBE4 *D_089CBBE4;

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C9A6C8_game_sub(Obj *arg0, Obj2 *arg1) {
    Mtx m;
    Vec scale;
    Vec rot;
    B3 col;
    Ent *e;
    s32 flag;
    u8 a;
    s16 mode;

    col.r = 0xFF;
    col.g = 0xFF;
    col.b = 0xFF;
    e = (Ent *)((char *)(arg1->idx * 0x50) + (s32)arg0 + 0x60);
    flag = 1;
    mode = e->b40;
    vec_copy(&e->v, &scale);
    vec_set(&rot, ANG(e->h0), ANG(e->h2), ANG(e->h4), 0.0f);
    func_08861E9C(&scale, &rot, &arg1->pos, 7, &m);
    switch (arg0->kind) {
    case 0:
        if (arg1->idx == 0 || arg1->idx == 4) {
            flag = 0;
        }
        break;
    }
    if (flag) {
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    }
    if (arg0->kind == 0 && (arg1->idx == 0 || arg1->idx == 4)) {
        a = 0xFF;
    } else {
        a = e->b41;
    }
    func_08862354(&m, arg0->mdl + 0x10);
    func_08862BB8((UnkObj_A_50 *)arg0->mdl, (u16)mode, a);
    func_088629DC((UnkObj_A_50 *)arg0->mdl, (u16)mode, col.r, col.g, col.b);
    func_08862800((UnkObj_A_50 *)arg0->mdl, (u16)mode, col.r, col.g, col.b);
    func_0886171C((UnkObj_A_50 *)arg0->mdl, 0, (UnkObj_A_70 *)arg0->unk30, (u8)mode);
}
