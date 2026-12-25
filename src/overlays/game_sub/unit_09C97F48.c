/* unit_09C97F48: 0x09C97F48-0x09C98818, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C97F48_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09C97F48_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws one part of a model: the record selected by the byte at +0x20 of
 * the second argument (0x50-byte records from +0x60 of the first) gives a
 * scaled vector, an angle, a key index and an alpha; mode, colour and
 * rotation order depend on the kind byte at +0x24 (jump table).
 * Names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef signed char s8;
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
    char pad0[0x10];
    Vec v;
    char pad20[0x10];
    f32 a;
    f32 s;
    s16 type;
    char pad3A[4];
    u16 ang;
    char pad40[2];
    s16 key;
    char pad44[0xC];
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
extern char D_09CF2B58_game_sub[];
extern char D_09CF2CA0_game_sub[];
extern u8 D_09CF2BF0_game_sub[];
extern u8 D_09CF2BF1_game_sub[];
extern u8 D_09CF2BF2_game_sub[];
extern u8 D_09CF2BF3_game_sub[];
extern char *D_09CF2F98_game_sub[];

extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(char *arg0, char *arg1, Mtx *arg2, s32 arg3, u16 arg4, Col arg5);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);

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

void func_09C97F48_game_sub(Obj *o, Obj2 *a1) {
    Col col;
    f32 fb;
    f32 fb2;
    Mtx m;
    Vec scale;
    Vec rot;
    Part *p;
    u16 k;
    s32 order;
    s32 mode;
    s32 rgb;
    u8 r, g, b;
    s32 idx;
    u32 ua;

    p = &o->parts[a1->idx];
    scale.x = p->s * p->v.x;
    scale.y = p->s * p->v.y;
    scale.z = p->s * p->v.z;
    k = 1;
    switch (o->base.unk24) {
    case 0:
        r = 0xFF;
        g = 0xFF;
        b = 0xFF;
        switch (p->type) {
        case 0:
            mode = 0x80;
            order = 0;
            break;
        case 1:
            k = 2;
            mode = 0x41;
            order = 0;
            g = 0xEA;
            b = 0x94;
            break;
        case 2:
            k = 2;
            mode = 0x7A;
            order = 3;
            g = 0x7C;
            b = 0x76;
            break;
        case 3:
            k = 2;
            mode = 0x4A;
            rot.z = ANG(p->ang);
            order = 3;
            r = 0xFF;
            g = 0x39;
            b = 0x76;
            break;
        case 4:
        case 5:
        case 6:
            mode = 0x80;
            rot.z = ANG(p->ang);
            order = 3;
            break;
        }
        rgb = r | (g << 8) | (b << 16);
        col.w = ((u8)(u32)(255.0f * p->a) << 24) | rgb;
        break;
    case 1:
        mode = 0x4A;
        order = 0;
        func_088522CC(D_089CC438, D_09CF2B58_game_sub, p->key, &col);
        break;
    case 2:
        mode = 0x48;
        rot.z = ANG(p->ang);
        order = 3;
        idx = o->base.unk2B;
        r = D_09CF2BF0_game_sub[idx * 4];
        g = D_09CF2BF1_game_sub[idx * 4];
        b = D_09CF2BF2_game_sub[idx * 4];
        ua = D_09CF2BF3_game_sub[idx * 4];
        rgb = r | (g << 8) | (b << 16);
        col.w = rgb | ((u8)(u32)((f32)ua * p->a) << 24);
        break;
    case 3:
        k = 2;
        switch (p->type) {
        case 0:
            mode = 0x25;
            col.w = 0xFF7FFFFF;
            break;
        case 1:
        default:
            mode = 0x40;
            func_088522CC(D_089CC438, D_09CF2CA0_game_sub, p->key, &col);
            break;
        }
        rot.z = ANG(p->ang);
        order = 3;
        break;
    case 4:
        switch (p->type) {
        case 0:
            k = 2;
            r = 0xFF;
            g = 0xDF;
            b = 0xBF;
            mode = 0x40;
            break;
        case 1:
            k = 2;
            r = 0xFF;
            g = 0xDF;
            b = 0x3F;
            mode = 0x40;
            break;
        case 2:
        case 3:
        default:
            mode = 0x23;
            break;
        }
        rot.z = ANG(p->ang);
        rgb = r | (g << 8) | (b << 16);
        order = 3;
        col.w = ((u8)(u32)(255.0f * p->a) << 24) | rgb;
        break;
    case 5:
        mode = 0x81;
        order = 0;
        fb = 0.0625f * (o->base.unk29 >> 1);
        fb2 = 0.0625f * (o->base.unk29 & 1);
        GE_PUT((*(s32 *)&fb >> 8) | 0x4A000000);
        GE_PUT((*(s32 *)&fb2 >> 8) | 0x4B000000);
        func_088522CC(D_089CC438, D_09CF2F98_game_sub[o->base.unk2A], p->key, &col);
        break;
    case 6:
        switch (p->type) {
        case 0:
        case 1:
        case 2:
        case 3:
            mode = 0x40;
            break;
        case 4:
            mode = 0x25;
            break;
        case 5:
        case 6:
        default:
            mode = 0x58;
            break;
        }
        k = 2;
        rot.z = ANG(p->ang);
        order = 3;
        col.w = ((u8)(u32)(255.0f * p->a) << 24) | 0xFFDF7F;
        break;
    case 7:
        mode = 0x25;
        k = 2;
        rot.z = ANG(p->ang);
        order = 3;
        col.w = -1;
        break;
    case 8:
        mode = 0x17;
        order = 0;
        col.w = -1;
        break;
    }
    func_08861E9C(&scale, &rot, &a1->pos, order, &m);
    mul33(&m, &m, (char *)D_089CBBE4->unkC80);
    func_08861D7C(((char *)((char *)o->base.unk2C)), ((char *)((char *)o->base.unk30)), &m, mode, k, col);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}
