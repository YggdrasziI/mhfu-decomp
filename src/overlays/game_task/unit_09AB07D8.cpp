/* unit_09AB07D8: 0x09AB07D8-0x09AB0B30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB07D8_game_task.
 */
#include "unk_model.h"
#include "unk_main.h"

/* func_09AB07D8_game_task: effect spawner. On step 0 of the counter at +0x38
 * it spawns two effects (func_09CAE3D0) below the position at +0x10, on step
 * 5 one more with a random angle (func_09CAEEE8); each spawn bumps the count
 * at +0x3A. Then the step advances and, once three effects are out, a
 * pointer to member is stored at +0x4C. Field names are hypotheses read from
 * the code. C++ for the pointer to member (__ptmf_test). */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (C::*PMF)();

typedef struct Obj {
    char pad0[0x10];
    Vec pos;            /* 0x10 */
    char pad20[0x2C - 0x20];
    char *f2C;
    char *f30;
    char pad34[0x38 - 0x34];
    s16 f38;
    s16 f3A;
    char pad3C[0x4C - 0x3C];
    PMF f4C;
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern char D_09BB86A8_game_task[];
extern char D_09BB86E0_game_task[];
extern char D_09BB8700_game_task[];
extern char D_09BB8738_game_task[];
extern char D_09BB8758_game_task[];
extern char D_09BB8780_game_task[];
extern char D_09BB87A8_game_task[];
extern F2 D_09BB87D0_game_task;
extern f32 D_09BB87D8_game_task;

extern s32 __ptmf_test(f32 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CAE3D0(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *);
extern s32 func_09CAEEE8(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);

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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_next(Obj *o) {
    F3 pm;
    pm.a = D_09BB87D0_game_task.a;
    pm.b = D_09BB87D0_game_task.b;
    pm.c = D_09BB87D8_game_task;
    if (__ptmf_test((f32 *)&pm) != 0) {
        o->f4C = *(PMF *)&pm;
    }
}

void func_09AB07D8_game_task(Obj *o) {
    Vec pos;
    Vec rot;
    Vec scale;

    vec_set(&scale, 1.0f, 1.0f, 1.0f, 0.0f);
    if (o->f38 == 0) {
        vec_copy(&pos, &o->pos);
        pos.y += -40.0f;
        vec_set(&rot, 1.5707964f, 0.0f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)o->f2C, (UnkObj_A_70 *)o->f30, 3, 8, &pos, &rot, &scale,
                      D_09BB86A8_game_task, D_09BB86E0_game_task);
        o->f3A++;
    }
    if (o->f38 == 0) {
        vec_copy(&pos, &o->pos);
        pos.y += -25.0f;
        vec_set(&rot, -1.5707964f, -0.8726647f, 0.0f, 0.0f);
        func_09CAE3D0(0x200C, (UnkObj_A_50 *)o->f2C, (UnkObj_A_70 *)o->f30, 2, 6, &pos, &rot, &scale,
                      D_09BB8700_game_task, D_09BB8738_game_task);
        o->f3A++;
    }
    if (o->f38 == 5) {
        vec_set(&rot, 0.0f, 6.2831855f * (360.0f * (f32)func_088900C4(D_08A631A0, 1) / 65536.0f / 360.0f), 0.0f, 0.0f);
        func_09CAEEE8(0x200C, o->f2C, o->f30, (s16)(0x11 + (u16)func_088900C4(D_08A631A0, 1) % 2), 6,
                      &o->pos, &rot, &scale, D_09BB8780_game_task, D_09BB87A8_game_task, D_09BB8758_game_task);
        o->f3A++;
    }
    o->f38++;
    if (o->f3A >= 3) {
        set_next(o);
    }
}

}
