/* func_09C79660_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the 0x40-byte record selected by the byte at
 * +0x20 of the second argument (records from +0x60 of the first) gives a
 * scaled vector for func_08861E9C; mode, GE words 0x4A/0x4B, colour and draw
 * flag depend on the kind byte at +0x24 (jump table) and on the halfword at
 * +0x3A of the record (compare chains, and a second jump table for kinds 4
 * and 5). Names are hypotheses read from the code. Optimized for speed.
 * Owns two jump tables: jtbl_09CFA250_game_sub (kind switch, 10 words, 0x28
 * bytes) and jtbl_09CFA230_game_sub (record switch of kinds 4/5, 7 words,
 * 0x1C bytes, followed by one zero padding word).
 * Matching notes: fa/fb are address-taken floats whose constant values the
 * compiler keeps in saved registers; the kind 2 default calls
 * func_088522CC after setting them; `k = 1` before vec_scale; in the kind 2
 * record case 1 the mode is computed first.
 */
#include "unk_nodes.h"
#include "unk_camera.h"
#include "unk_game.h"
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

typedef struct Part {
    char pad0[0x20];
    Vec v;
    f32 s;
    s16 h34;
    u16 h36;
    char pad38[2];
    s16 h3A;
    u8 b3C;
    char pad3D[3];
} Part;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x8];
    Part parts[1];
} Obj;

typedef struct Obj2 {
    char pad0[0x10];
    V3 pos;
    char pad1C[4];
    u8 idx;
} Obj2;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char D_09CEBCB8_game_sub[];
extern char D_09CEC078_game_sub[];
extern char D_09CEBD68_game_sub[];

extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

static inline void vec_scale(Vec *src, f32 s, Vec *dst) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

void func_09C79660_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    f32 fa;
    f32 fb;
    Mtx m;
    Vec scale;
    Vec rot;
    Part *p;
    u16 k;
    s16 mode;
    s32 order;

    p = &o->parts[a1->idx];
    k = 1;
    vec_scale(&p->v, p->s, &scale);
    switch (o->base.unk24) {
    case 0:
        switch (p->h3A) {
        case 0:
            k = 2;
            mode = 0x36;
            fa = 0.25f * (f32)((p->h34 - 1) & 3);
            fb = 0.25f * (f32)((p->h34 - 1) >> 2);
            break;
        case 1:
            k = 2;
            fa = 0.0f;
            mode = 0x42;
            fb = 0.75f;
            break;
        case 2:
            fa = 0.0f;
            mode = 0x5E;
            fb = 0.75f;
            break;
        }
        GE_PUT((*(u32 *)&fa >> 8) | 0x4A000000);
        GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
        rot.z = ANG((u32)p->h36);
        order = 3;
        col.w = (p->b3C << 24) | 0xFFFFFF;
        break;
    case 1:
    case 6:
        mode = 0x48;
        rot.z = ANG((u32)p->h36);
        order = 3;
        func_088522CC(D_089CC438, o->base.unk24 == 1 ? D_09CEBCB8_game_sub : D_09CEC078_game_sub, p->h34, &col);
        break;
    case 2:
        switch (p->h3A) {
        case 0:
            fa = 0.5f;
            fb = 0.124f;
            mode = p->h34;
            col.w = -1;
            break;
        case 1:
            mode = p->h34 + 0x1B;
            fa = 0.5f;
            fb = 0.004f;
            col.w = -1;
            break;
        case 2:
        default:
            mode = 0x5E;
            fa = 0.75f;
            fb = 0.75f;
            func_088522CC(D_089CC438, D_09CEBD68_game_sub, p->h34, &col);
            break;
        }
        GE_PUT(0xE7000001);
        GE_PUT((*(u32 *)&fa >> 8) | 0x4A000000);
        GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
        rot.z = ANG((u32)p->h36);
        order = 3;
        break;
    case 3:
    case 7:
    case 8:
    case 9:
        if (o->base.unk24 == 8) {
            k = 3;
        } else {
            k = 2;
        }
        if (p->h3A == 0) {
            mode = 0x42;
            if (o->base.unk24 == 3 || (u32)(o->base.unk24 - 8) < 2) {
                fa = 0.25f;
                fb = 0.75f;
            } else {
                fa = 0.0f;
                fb = 0.75f;
            }
        } else {
            mode = 0x4B;
            if (o->base.unk24 == 3 || (u32)(o->base.unk24 - 8) < 2) {
                fa = 0.0f;
                fb = 0.046875f * (f32)p->h34;
            } else {
                fa = 0.0625f;
                fb = 0.5f + 0.046875f * (f32)p->h34;
            }
        }
        GE_PUT(0xE7000001);
        GE_PUT((*(u32 *)&fa >> 8) | 0x4A000000);
        GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
        rot.z = ANG((u32)p->h36);
        order = 3;
        col.w = (p->b3C << 24) | 0xFFFFFF;
        break;
    case 4:
    case 5:
        switch (p->h3A) {
        case 0:
            if (o->base.unk24 == 5) {
                return;
            }
            fa = 0.125f;
            GE_PUT((*(u32 *)&fa >> 8) | 0x4A000000);
            fb = 0.0f;
            k = 2;
            GE_PUT((*(u32 *)&fb >> 8) | 0x4B000000);
            mode = 0;
            break;
        case 1:
            mode = 0x40;
            break;
        case 2:
        case 3:
        case 4:
            mode = 0x58;
            break;
        case 5:
        case 6:
            mode = 0x23;
            break;
        }
        rot.z = ANG((u32)p->h36);
        order = 3;
        col.w = (p->b3C << 24) | 0xFFFFFF;
        break;
    }
    func_08861E9C(&scale, &rot, &a1->pos, order, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, col);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
    GE_PUT(0xE7000000);
}
