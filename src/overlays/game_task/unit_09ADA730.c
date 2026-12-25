/* unit_09ADA730: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADA730_game_task.
 */
#include "unk_monsters.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09ADA730_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Rot {
    V3 a, b, c;
} __attribute__((aligned(16))) Rot;

typedef struct Work {
    f32 f[12];
    Vec v;
    Vec v2;
} Work;

typedef struct {
    s16 type;
    s16 h2;
    char pad_4;
    s8 b5;
    u8 b6;
    char pad_7[0x25];
    s16 h2C;
    s16 pad_2E;
    s16 h30;
    s16 h32;
    char pad_34[0x8];
} Param;

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;

extern char *func_09AB2958_game_task(Unk09C121B0 *, Param *);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void mtx_copy(Mtx *dst, Mtx *src) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void fsqrt(f32 *src, f32 *dst) {
    asm {
        lv.s S000, 0(src)
        vsqrt.s S000, S000
        sv.s S000, 0(dst)
    }
}

void func_09ADA730_game_task(UnkObj_A *p) {
    Param prm;
    f32 sq;
    f32 d;
    Mtx m;
    Work w;
    char *c;
    Unk089CC438 *g = D_089CC438;

    if (p->unk29A != g->unk6AF0E) {
        return;
    }
    prm.type = 0x38;
    prm.h2 = 1;
    prm.h32 = -1;
    prm.h30 = 100;
    prm.b5 = *(s8 *)((char *)p + 0x4BC);
    prm.h2C = -1;
    prm.b6 = 1;
    c = func_09AB2958_game_task(D_09C121B0_game_task, &prm);
    if (c == 0) {
        return;
    }
    w.v.y = -600.0f;
    w.v.z = 600.0f;
    w.v.x = 0.0f;
    w.v2.w = 0.0f;
    w.f[2] = 0.0f;
    w.f[5] = 0.0f;
    w.f[8] = 0.0f;
    mtx_copy(&m, func_08865F68(p, 0x22));
    vec_xform(&m, &w.v, &w.v);
    vec_add(&w.v, &m.r[3], (Vec *)(c + 0x200));
    sq = m.r[3].x * m.r[3].x + m.r[3].z * m.r[3].z;
    fsqrt(&sq, &d);
    *(s32 *)(c + 0x1F0) = 0;
    *(s32 *)(c + 0x1F4) = p->unk1F4;
    *(s32 *)(c + 0x1F8) = 0;
}
