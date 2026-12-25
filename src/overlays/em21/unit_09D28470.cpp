/* func_09D28470_em21 (em21.ovl, ULES01213) */
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09D27D70_em21(Unk089BB990 *p, s32 a1, s32 a2);
void func_09D28470_em21(Unk089BB990 *p, f32 f);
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

void func_09D28470_em21(Unk089BB990 *p, f32 f) {
    Unk089CC438 *g = D_089CC438;
    Vec v;

    if (p->unk29A != g->unk6AF0E) {
        return;
    }
    if (g->unk1C & 3) {
        return;
    }
    if (p->unk204 < p->unk2A0 - 100.0f) {
        return;
    }
    vec_set(&v, p->unk200, 10.0f + (p->unk2A0 + p->unk2A8),
            p->unk208, 1.0f);
    func_09C670A8(&v, 2, 0, f, 0);
    func_09D27D70_em21(p, 0x1B, 6);
}
