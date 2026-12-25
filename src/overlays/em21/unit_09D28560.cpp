#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
void func_09D27D70_em21(Unk089BB990 *arg0, s32 arg1, s32 arg2);
void func_09D28560_em21(Unk089BB990 *self, f32 f);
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

void func_09D28560_em21(Unk089BB990 *self, f32 f) {
    Vec v;
    Unk089CC438 *g = D_089CC438;

    if (self->unk29A == g->unk6AF0E) {
        vec_set(&v, self->unk200, 10.0f + (self->unk2A0 + self->unk2A8),
                self->unk208, 1.0f);
        func_09C670A8(&v, 5, 0, f, 0);
        func_09D27D70_em21(self, 0x1E, 6);
    }
}
