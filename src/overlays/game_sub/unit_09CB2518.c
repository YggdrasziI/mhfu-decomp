/* unit_09CB2518: 0x09CB2518-0x09CB2FC0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB2518_game_sub.
 * Owns its jump tables jtbl_09CFB310_game_sub (10 words),
 * jtbl_09CFB338_game_sub (6 words) and jtbl_09CFB350_game_sub (18 words).
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09CB2518_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the 0x60-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives the
 * scale, angles and colour; the mode comes from the per-kind table
 * D_09CF7FC0_game_sub indexed by the record's sub-kind byte; a per-kind
 * switch sets the rotation order, the matrix selector and the draw flag,
 * then the matrix is built (func_08861E9C) and drawn (func_08861D7C). Names
 * are hypotheses read from the code. Optimized for speed.
 * Matching notes: the mode table row is read into a local before the
 * kind 10 test; one-case switch for the kind 1 GE block; case groups
 * (`case 0: case 1:`) where a beql and a plain beq reach one body;
 * vec_scale(src, s, dst) parameter order sets the address registers; the
 * kind-matrix rotation goes through the nested inline apply_rot_x (its
 * angle slot is then allocated below the vec_scale slots).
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

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Ent {
    char pad0[4];
    u8 sub;             /* 0x04 */
    u8 b5;              /* 0x05 */
    char pad6[0x20 - 6];
    Col col;            /* 0x20 */
    char pad24[0x30 - 0x24];
    Vec v;              /* 0x30 */
    f32 f40;            /* 0x40 */
    char pad44[2];
    u16 h46;            /* 0x46 */
    u16 h48;            /* 0x48 */
    u16 h4A;            /* 0x4A */
    char pad4C[0x60 - 0x4C];
} Ent;

typedef struct Obj {
    char pad0[0x24];
    u8 kind;            /* 0x24 */
    char pad25[5];
    u8 b2A;             /* 0x2A */
    char pad2B;
    char *mdl;          /* 0x2C */
    char *unk30;        /* 0x30 */
    char pad34[0x60 - 0x34];
    Ent ent[1];         /* 0x60 */
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 *D_09CF7FC0_game_sub[];

extern void func_08852740(Unk089CC438 *, Mtx *, V3 *);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern void func_09C34320_game_sub(Unk09D19760 *unused, Col *out);

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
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

static inline void apply_rot_x(Mtx *m, f32 ang) {
    Mtx r;

    mtx_identity(&r);
    rot_x(&r, ang);
    mul33(m, &r, (char *)m);
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09CB2518_game_sub(Obj *arg0, Obj2 *arg1) {
    f32 fu;
    f32 fv;
    Col col;
    Mtx m;
    Vec scale;
    Vec rot;
    Ent *e;
    s16 *tbl;
    s32 *dl;
    f32 ratio;
    s16 mode;
    u16 k;
    u8 matsel;
    u16 order;

    k = 1;
    order = 0;
    e = &arg0->ent[arg1->idx];
    tbl = D_09CF7FC0_game_sub[arg0->kind];
    matsel = k;
    if (arg0->kind == 10 && e->sub == 1) {
        mode = e->b5;
    } else {
        mode = tbl[e->sub];
    }
    switch (arg0->kind) {
    case 0:
    case 4:
    case 17:
        switch (e->sub) {
        case 0:
        case 1:
        case 2:
        default:
            k = 2;
            order = 3;
            break;
        case 3:
            order = 3;
            break;
        case 4:
            order = 0;
            matsel = 0;
            break;
        case 5:
            k = 2;
            order = 7;
            matsel = 0;
            break;
        }
        break;
    case 1:
        switch (e->sub) {
        case 1:
            fu = 0.75f;
            fv = 0.25f;
            *D_089CC000 = (*(u32 *)&fu >> 8) | 0x4A000000;
            dl = D_089CC000;
            D_089CC000 = dl + 1;
            dl[1] = (*(u32 *)&fv >> 8) | 0x4B000000;
            D_089CC000++;
            break;
        }
        order = 3;
        matsel = 1;
        switch (e->sub) {
        case 0:
        case 1:
            k = 2;
            break;
        case 3:
            k = 2;
            break;
        case 2:
        case 4:
            break;
        }
        break;
    case 2:
        k = 2;
        switch (e->sub) {
        case 0:
        case 5:
            order = 5;
            break;
        case 1:
        case 3:
        case 7:
        case 9:
            order = 3;
            break;
        case 2:
        case 4:
        case 6:
        case 8:
            order = 4;
            matsel = 3;
            break;
        default:
            return;
        }
        break;
    case 3:
        k = 2;
        switch (e->sub) {
        case 0:
            order = 3;
            break;
        case 1:
            order = 4;
            matsel = 3;
            break;
        case 2:
            order = 7;
            matsel = 0;
            break;
        default:
            return;
        }
        break;
    case 5:
        k = 2;
        matsel = 0;
        switch (e->sub) {
        case 0:
            order = 1;
            break;
        case 1:
            break;
        default:
            return;
        }
        break;
    case 6:
    case 9:
    case 15:
        order = 3;
        break;
    case 7:
        order = 3;
        matsel = 1;
        break;
    case 8:
        k = 2;
        switch (e->sub) {
        case 0:
        case 1:
            order = 5;
            break;
        case 2:
        case 3:
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 10:
        func_09C34320_game_sub(D_09D19760_game_sub, &col);
        ratio = col.c.b3 / 255.0f;
        e->col.c.b0 = col.c.b0;
        e->col.c.b1 = col.c.b1;
        e->col.c.b2 = col.c.b2;
        e->col.c.b3 = e->col.c.b3 * ratio;
        switch (e->sub) {
        case 0:
            matsel = 2;
            order = 3;
            break;
        case 1:
            matsel = 1;
            order = 3;
            break;
        case 2:
            matsel = 0;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 11:
        k = 2;
        matsel = 1;
        order = 3;
        break;
    case 12:
        matsel = 1;
        order = 3;
        break;
    case 13:
        k = matsel = 2;
        switch (e->sub) {
        case 0:
            break;
        case 1:
            fu = 0.25f * (e->b5 & 1);
            fv = 0.0625f * ((e->b5 >> 1) & 1);
            *D_089CC000 = (*(u32 *)&fu >> 8) | 0x4A000000;
            dl = D_089CC000;
            D_089CC000 = dl + 1;
            dl[1] = (*(u32 *)&fv >> 8) | 0x4B000000;
            D_089CC000++;
            break;
        }
        break;
    case 14:
        switch (e->sub) {
        case 0:
            if (e->b5 == 0) {
                matsel = 1;
            } else {
                order = 1;
                matsel = 0;
            }
            k = 2;
            break;
        case 1:
            matsel = 1;
            k = 2;
            break;
        case 2:
            k = 2;
            matsel = 0;
            break;
        case 3:
        case 4:
            matsel = 1;
            order = 3;
            break;
        default:
            return;
        }
        break;
    case 16:
        matsel = 1;
        if (arg0->b2A == 0) {
            k = 2;
        } else {
            k = 3;
        }
        order = 3;
        break;
    default:
        return;
    }
    if (matsel == 3) {
        vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
    } else {
        vec_scale(&e->v, e->f40, &scale);
    }
    vec_set(&rot, ANG(e->h46), ANG(e->h48), ANG(e->h4A), 0.0f);
    func_08861E9C(&scale, &rot, &arg1->pos, order, &m);
    switch (matsel) {
    case 0:
        break;
    case 1:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 2:
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
        break;
    case 3:
        func_08852740(D_089CC438, &m, &arg1->pos);
        apply_rot_x(&m, 1.5707964f);
        vec_scale(&e->v, e->f40, &scale);
        vec_scale((Vec *)&m.m[0], scale.x, (Vec *)&m.m[0]);
        vec_scale((Vec *)&m.m[4], scale.y, (Vec *)&m.m[4]);
        vec_scale((Vec *)&m.m[8], scale.z, (Vec *)&m.m[8]);
        break;
    }
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    func_08861D7C(arg0->mdl, arg0->unk30, &m, mode, k, e->col);
    *D_089CC000 = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4A000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}
