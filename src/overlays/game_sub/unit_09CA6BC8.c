/* unit_09CA6BC8: 0x09CA6BC8-0x09CA7018, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6BC8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CA6BC8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: matrix from a uniform scale (+0x3C), a Y angle (+0x38)
 * and the second argument's position (func_08861E9C), node 0x96 flags set
 * per entry (byte 3 = 0xFF for entry (b40 >> 1) + 1, else 0), node colour
 * from the 32-byte records at D_09CE2151/D_09CE2154_game_sub selected by
 * the halfword at +0x288 of D_09A4F060; then, when +0x29 is set and +0x2A
 * clear, a second pass placed 400 units toward the camera position
 * (D_089CBBE4 + 0xC80 matrix, row 3), keyed scale/colour by +0x29, drawn
 * with func_08861D7C between GE commands. Names are hypotheses.
 * Optimized for speed. Matching notes: `rot.z = 0.0f` after the vector set
 * (store in the jal slot); the scale float goes through a one-member
 * struct local `sc` (a struct local takes a 4-byte stack slot even in a
 * register: it sets the inline argument slots 4 bytes lower); camera row
 * through the `cam_sub` helper (separate `+ 0x30` add); colour record
 * copied whole through a union with an f32 member (lwc1/swc1); `u16 h`
 * copy of the node id; `(u32)` before `>> 1` of the byte.
 */#pragma optimize_for_size off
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

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union U4 {
    f32 f;
    B4 c;
} U4;

typedef union Col {
    u32 w;
    B4 c;
} Col;

typedef struct F1 { f32 f; } F1;

typedef struct Mdl {
    char *data;
    char pad4[4];
    u8 *cols;
} Mdl;

typedef struct Obj2 {
    char pad0[0x10];
    Vec pos;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u8 D_09CE2151_game_sub[];
extern char D_09CE2154_game_sub[];
extern char D_09CF5F58_game_sub[];
extern char D_09CF5F78_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08862E00(UnkObj_A_50 *arg0, u16 arg1, u8 arg2);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_08852200(Unk089CC438 *arg0, f32 x, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, s32 arg4, Col arg5);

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

static inline void vec_sub(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_normalize(Vec *v) {
    asm {
        lv.q C000, 0(v)
        vdot.t S010, C000, C000
        vzero.s S011
        vcmp.s ez, S010, S010
        nop
        vrsq.s S010, S010
        vcmovt.s S010, S011, 0
        vpfxd [-1:1],[-1:1],[-1:1],[-1:1]
        vscl.t C000, C000, S010
        sv.q C000, 0(v)
    }
}

static inline void vec_scale4(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void cam_sub(Vec *d, Mtx *cam, Vec *pos) {
    vec_sub(d, (Vec *)&cam->m[12], pos);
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

void func_09CA6BC8_game_sub(Unk09D19760_19030_0 *o, Obj2 *t) {
    U4 c;
    Col col;
    F1 sc;
    Mtx m;
    Vec scale;
    Vec rot;
    Vec d;
    s32 k;
    s32 n;
    s16 i;
    u16 h;
    u8 *p;
    u8 *e;

    k = 0x96;
    sc.f = o->unk3C;
    vec_set(&scale, sc.f, sc.f, sc.f, 0.0f);
    vec_set(&rot, 0.0f, ANG((u32)*(u16 *)&o->unk38), 0.0f, 0.0f);
    rot.z = 0.0f;
    func_08861E9C(&scale, &rot, (V3 *)&t->pos, 2, &m);
    func_08862354(&m, (char *)((Mdl *)o->unk2C) + 0x10);
    n = (u8)func_08862748((UnkObj_A_50_0 *)(((Mdl *)o->unk2C)->data), (s16)k);
    p = func_08862768((UnkObj_A_50_0 *)(((Mdl *)o->unk2C)->data), (s16)k, 0);
    for (i = 1; i < (u8)n; i++) {
        e = ((Mdl *)o->unk2C)->cols + p[i] * 16;
        if (i == ((u32)o->unk40 >> 1) + 1) {
            e[3] = 0xFF;
        } else {
            e[3] = 0;
        }
    }
    h = k;
    func_08862E00(o->unk2C, h, D_09CE2151_game_sub[D_09A4F060->unk288 * 32]);
    c = *(U4 *)(D_09CE2154_game_sub + D_09A4F060->unk288 * 32);
    func_088629DC(o->unk2C, h, c.c.b0, c.c.b1, c.c.b2);
    func_08862800(o->unk2C, h, c.c.b0, c.c.b1, c.c.b2);
    func_0886171C(o->unk2C, 0, o->unk30, k & 0xFF);
    if (o->unk29 != 0 && o->unk2A == 0) {
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        k = 2;
        func_08852200(D_089CC438, (f32)(u32)o->unk29, D_09CF5F58_game_sub, &scale);
        func_088522CC(D_089CC438, D_09CF5F78_game_sub, o->unk29, &col);
        cam_sub(&d, (Mtx *)D_089CBBE4->unkC80, &t->pos);
        vec_normalize(&d);
        vec_scale4(&d, &d, 400.0f);
        vec_add(&d, &d, &t->pos);
        func_08861E9C(&scale, &rot, (V3 *)&d, 0, &m);
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        func_08861D7C(o->unk2C, o->unk30, &m, 0x5B, k, col);
        *D_089CC000 = 0xDF000032;
        D_089CC000 += 1;
        *D_089CC000 = 0xE7000000;
        D_089CC000 += 1;
    }
}
