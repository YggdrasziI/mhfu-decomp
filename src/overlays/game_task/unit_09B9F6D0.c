/* unit_09B9F6D0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9F6D0_game_task.
 */
#include "unk_main.h"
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

static inline void vec_mul(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C100, 0(b)
        vmul.t C000, C000, C100
        sv.q C000, 0(dst)
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

typedef struct Obj {
    char pad0[0x40];
    Vec pos;
    char pad50[0xA6];
    s16 hF6;
    char padF8[8];
    Vec scale;
    char pad110[0x10];
    u16 h120;
    u16 h122;
    u16 h124;
    u16 h126;
    f32 f128;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09C0B758_game_task[];
extern char D_09C0B7A0_game_task[];
extern char D_09C0B7D8_game_task[];

extern void func_08852114(Unk089CC438 *arg0, char *k, Vec *out, f32 t);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09CAD4A8(s32, char *, char *, s32, s32, Vec *, Vec *, Vec *, Vec *, Vec *, char *, char *);

void func_09B9F6D0_game_task(Obj *o) {
    Vec scale;
    Vec zero;
    Vec rot;
    Vec rot2;
    Unk09D19760 *base;
    char *a;
    char *b;

    vec_set(&scale, o->f128, o->f128, o->f128, o->f128);
    func_08852114(D_089CC438, D_09C0B758_game_task, &o->scale, (f32)o->hF6);
    vec_mul(&scale, &o->scale, &o->scale);
    o->h120 += o->h124;
    if (o->hF6 % 4 == 0) {
        base = D_09D19760;
        a = (char *)&base->unk19040[0];
        b = (char *)&base->unk19460[0];
        vec_set(&zero, 0.0f, 0.0f, 0.0f, 0.0f);
        vec_set(&rot, 0.0f, 0.0f, ANG(func_088900C4(D_08A631A0, 1)), 0.0f);
        vec_set(&rot2, 0.0f, 0.0f, ANG((u32)o->h126), 0.0f);
        func_09CAD4A8(0x210D, a, b, 0x55, 6, &o->pos, &rot, &scale, &zero, &rot2, D_09C0B7A0_game_task, D_09C0B7D8_game_task);
    }
    o->hF6++;
}
