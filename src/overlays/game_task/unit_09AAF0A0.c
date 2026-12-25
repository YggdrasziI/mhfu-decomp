/* unit_09AAF0A0: 0x09AAF0A0-0x09AAF490, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAF0A0_game_task.
 */
#include "unk_model.h"

/* func_09AAF0A0_game_task: on given frames of the counter at +0x38
 * (multiples of 14 shifted by 0/4/8/12, multiples of 12 shifted by 2/8),
 * spawns an effect 0x224C through func_09CAE770 with a direction vector,
 * the position at +0x60 and three per-case data tables. */

typedef int s32;
typedef short s16;

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0xC];
    s32 wC;
    char pad10[0x1C];
    s32 w2C;
    s32 w30;
    char pad34[4];
    s16 h38;
    char pad3A[0x26];
    Vec pos;
} Obj;

extern char D_09BB7E28_game_task[];
extern char D_09BB7E40_game_task[];
extern char D_09BB7E68_game_task[];
extern char D_09BB7E80_game_task[];
extern char D_09BB7E98_game_task[];
extern char D_09BB7EC0_game_task[];
extern char D_09BB7ED8_game_task[];
extern char D_09BB7EF0_game_task[];
extern char D_09BB7F18_game_task[];
extern char D_09BB7F30_game_task[];
extern char D_09BB7F48_game_task[];
extern char D_09BB7F70_game_task[];
extern char D_09BB7F88_game_task[];
extern char D_09BB7FA0_game_task[];
extern char D_09BB7FC8_game_task[];
extern char D_09BB7FE0_game_task[];
extern char D_09BB7FF8_game_task[];
extern char D_09BB8020_game_task[];

s32 func_09CAE770(s32 a, s32 b, UnkObj_A_50 *c, UnkObj_A_70 *d, s32 e, s32 f, s16 h, Vec *v0, Vec *v1, void *w0, void *w1, void *w2);

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

#pragma optimize_for_size off

void func_09AAF0A0_game_task(Obj *o) {
    Vec v;

    if (o->h38 % 14 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x224C, o->wC, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 0xB, 2, 0x12, &v, &o->pos,
                      D_09BB7E28_game_task, D_09BB7E40_game_task, D_09BB7E68_game_task);
    }
    if ((o->h38 - 4) % 14 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x224C, o->wC, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 0xC, 2, 0x12, &v, &o->pos,
                      D_09BB7E80_game_task, D_09BB7E98_game_task, D_09BB7EC0_game_task);
    }
    if ((o->h38 - 8) % 14 == 0) {
        vec_set(&v, 0.0f, 0.0f, 3.1415927f, 0.0f);
        func_09CAE770(0x224C, o->wC, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 0xB, 2, 0x12, &v, &o->pos,
                      D_09BB7ED8_game_task, D_09BB7EF0_game_task, D_09BB7F18_game_task);
    }
    if ((o->h38 - 12) % 14 == 0) {
        vec_set(&v, 0.0f, 0.0f, 3.1415927f, 0.0f);
        func_09CAE770(0x224C, o->wC, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 0xC, 2, 0x12, &v, &o->pos,
                      D_09BB7F30_game_task, D_09BB7F48_game_task, D_09BB7F70_game_task);
    }
    if ((o->h38 - 2) % 12 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x224C, o->wC, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 0xD, 4, 3, &v, &o->pos,
                      D_09BB7F88_game_task, D_09BB7FA0_game_task, D_09BB7FC8_game_task);
    }
    if ((o->h38 - 8) % 12 == 0) {
        vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_09CAE770(0x224C, o->wC, (UnkObj_A_50 *)o->w2C, (UnkObj_A_70 *)o->w30, 0xE, 4, 3, &v, &o->pos,
                      D_09BB7FE0_game_task, D_09BB7FF8_game_task, D_09BB8020_game_task);
    }
}
