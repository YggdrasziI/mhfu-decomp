/* unit_09B6AAF0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6AAF0_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_mtx.h"
#include "unk_lists.h"

extern "C" {
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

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
extern void func_08861E9C(Vec *scale, Vec *rot, Vec *trans, u16 order, Mtx *m);
extern void func_08861D7C(UnkObj_A_50 *arg0, UnkObj_A_70 *arg1, Mtx *arg2, s32 arg3, u16 arg4, Col arg5);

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

void Unk089BD35C::func_09B6AAF0_game_task(Unk09C18FD0_50A0 *arg1) {
    Col col;
    f32 fa;
    f32 fb;
    Vec scale;
    Vec rot;
    Mtx m;
    Unk089BD35C_E0 *part;
    UnkObj_A_50 *mdl;
    UnkObj_A_70 *pal;
    u8 mode;
    u16 k;
    s32 id;

    if (is_cur(this->unk18, D_089CC438) == 0) {
        return;
    }
    mdl = &D_09D19760->unk19040[0];
    pal = &D_09D19760->unk19460[0];
    part = &this->unkE0[arg1->unk10];
    k = 2;
    switch (part->unk0) {
    case 0:
        func_08852200(D_089CC438, part->unk8, D_09BFDF88_game_task, &scale);
        func_088522CC(D_089CC438, D_09BFDFD0_game_task, part->unkA, &col);
        mode = 1;
        break;
    case 1:
        func_08852200(D_089CC438, part->unk8, D_09BFDFB0_game_task, &scale);
        func_088522CC(D_089CC438, D_09BFDFF0_game_task, part->unkA, &col);
        mode = 2;
        fa = 0.25f * (part->unk8 & 1);
        fb = 0.0625f * ((part->unk8 >> 1) & 1);
        *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        break;
    default:
        return;
    }
    func_08861E9C(&scale, &rot, &arg1->unk20, 0, &m);
    id = D_09BFE020_game_task[part->unk0];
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

}
