/* unit_09B6AAF0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6AAF0_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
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
    s16 h0;
    char *node;
    s16 h8;
    s16 hA;
    s32 wC;
} Part;

typedef struct Obj {
    char pad0[0xE0];
    Part parts[2];
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern char D_09BFDF88_game_task[];
extern char D_09BFDFB0_game_task[];
extern char D_09BFDFD0_game_task[];
extern char D_09BFDFF0_game_task[];
extern s16 D_09BFE020_game_task[];
extern void func_08852200(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
extern void func_088522CC(Unk089CC438 *arg0, char *p, s32 t, Col *out);
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s16 arg3, u16 arg4, Col arg5);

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

static inline u8 is_cur(u16 id, Unk089CC438 *g) {
    return id == g->unk6AF0E;
}

void func_09B6AAF0_game_task(char *o, char *arg1) {
    Col col;
    f32 fa;
    f32 fb;
    Vec scale;
    Vec rot;
    Mtx m;
    Part *part;
    UnkObj_A_50 *mdl;
    UnkObj_A_70 *pal;
    u8 mode;
    u16 k;
    s16 id;

    if (is_cur(*(u16 *)(o + 0x18), D_089CC438) == 0) {
        return;
    }
    mdl = &D_09D19760->unk19040[0];
    pal = &D_09D19760->unk19460[0];
    part = &((Obj *)o)->parts[*(s32 *)(arg1 + 0x10)];
    k = 2;
    switch (part->h0) {
    case 0:
        func_08852200(D_089CC438, part->h8, D_09BFDF88_game_task, &scale);
        func_088522CC(D_089CC438, D_09BFDFD0_game_task, part->hA, &col);
        mode = 1;
        break;
    case 1:
        func_08852200(D_089CC438, part->h8, D_09BFDFB0_game_task, &scale);
        func_088522CC(D_089CC438, D_09BFDFF0_game_task, part->hA, &col);
        mode = 2;
        fa = 0.25f * (part->h8 & 1);
        fb = 0.0625f * ((part->h8 >> 1) & 1);
        *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        break;
    default:
        return;
    }
    func_08861E9C(&scale, &rot, (V3 *)(arg1 + 0x20), 0, &m);
    id = D_09BFE020_game_task[part->h0];
    switch (mode) {
    case 0:
        break;
    case 1:
        mul33(&m, &m, (char *)D_089CBBE4->unkC80);
        break;
    case 2:
        mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
        break;
    }
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    func_08861D7C(mdl, pal, &m, id, k, col);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
