/* unit_09B82FA0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B82FA0_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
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
    s16 kind;       /* 0x0 */
    s16 h2;
    char *node;     /* 0x4 */
    s16 h8;
    s16 hA;
    u16 hC;
    s16 hE;
} Part;

typedef struct Sub {
    u8 state;       /* 0x00 */
    char pad1[0x23];
    Part part[3];   /* 0x24 */
} Sub;

typedef struct Obj {
    char pad0[0x18];
    u16 id;         /* 0x18 */
    char pad1A[0xC6];
    Sub sub;        /* 0xE0 */
    char pad134[0xC];
    u8 b140;
} Obj;

typedef struct Node {
    char pad0[0x10];
    s32 id;         /* 0x10 */
    char pad14[0xC];
    V3 pos;         /* 0x20 */
} Node;

extern u32 *D_089CC000;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09C02F98_game_task[];
extern char D_09C02FC0_game_task[];
extern char D_09C02FE8_game_task[];
extern char D_09C03010_game_task[];
extern char D_09C03030_game_task[];
extern s16 D_09C03050_game_task[];

extern void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_08852200(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);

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

static inline u8 same_id(Unk089CC438 *g, u16 id) {
    return id == g->unk6AF0E;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++

void func_09B82FA0_game_task(Obj *o, Node *node) {
    Col col;
    f32 uv[3];
    Vec scale;
    Vec rot;
    Mtx m;
    Part *p;
    Sub *sub;
    char *mdl;
    UnkObj_A_70 *pal;
    u16 order;
    u16 k;
    u8 flat;
    s16 mode;

    if (same_id(D_089CC438, o->id) && o->b140 != 0) {
        sub = &o->sub;
        p = &sub->part[node->id];
        if (p->h8 <= 0) {
            return;
        }
        mdl = (char *)&D_09D19760->unk19040[0];
        pal = &D_09D19760->unk19460[0];
        flat = 1;
        vec_set(&rot, 0.0f, 0.0f, 0.0f, 0.0f);
        switch (p->kind) {
        case 0:
            func_08852200(D_089CC438, (f32)p->h8, D_09C02F98_game_task, &scale);
            func_088522CC(D_089CC438, D_09C03010_game_task, p->hA, &col);
            rot.x = -1.5707964f;
            order = 1;
            k = 2;
            break;
        case 1:
            func_08852200(D_089CC438, (f32)p->h8, D_09C02FC0_game_task, &scale);
            func_088522CC(D_089CC438, D_09C03030_game_task, p->hA, &col);
            rot.x = -1.5707964f;
            order = 1;
            k = 2;
            break;
        case 2:
            uv[2] = 0.0f;
            uv[1] = 0.375f * ((f32)p->h8 / 40.0f);
            GE_PUT((*(u32 *)&uv[2] >> 8) | 0x4A000000);
            GE_PUT((*(u32 *)&uv[1] >> 8) | 0x4B000000);
            GE_PUT(0xC6000000);
            func_08852114(D_089CC438, (f32)p->h8, D_09C02FE8_game_task, &scale);
            if (sub->state == 2) {
                scale.y *= 3.0f;
            }
            col.w = -1;
            rot.y = ANG((u32)p->hC);
            order = 2;
            k = 1;
            flat = 0;
            break;
        default:
            return;
        }
        func_08861E9C(&scale, &rot, &node->pos, order, &m);
        mode = D_09C03050_game_task[p->kind];
        if (flat == 0) {
            func_08862354(&m, mdl + 0x10);
            func_088629DC((UnkObj_A_50 *)mdl, mode, 0xFF, 0xFF, 0xFF);
            func_08862BB8((UnkObj_A_50 *)mdl, mode, 0xFF);
            func_0886171C((UnkObj_A_50 *)mdl, 0, pal, (u8)mode);
        } else {
            GE_PUT(0xE7000001);
            func_08861D7C((UnkObj_A_50 *)mdl, pal, &m, mode, k, col);
            GE_PUT(0xE7000000);
        }
        GE_PUT(0x4A000000);
        GE_PUT(0x4B000000);
        GE_PUT(0xC6000101);
    }
}
