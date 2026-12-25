/* unit_09B9D758: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9D758_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { f32 m[16]; } __attribute__((aligned(16))) Mtx;

extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760;
extern s16 D_09C0B6C0_game_task[];
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline u8 same_id(u16 id, Unk089CC438 *g) {
    return id == g->unk6AF0E;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09B9D758_game_task(Unk09C18FD0_502C *o, char *node) {
    Mtx m;
    char *mdl;
    UnkObj_A_70 *pal;
    s32 mode;
    s32 n;
    u8 *t;
    s32 i;
    u8 *e;

    mdl = (char *)&D_09D19760->unk19040[0];
    pal = &D_09D19760->unk19460[0];
    if (same_id(o->unk18, D_089CC438)) {
        mtx_scale(&m, o->unkA0[0], o->unkA0[0], o->unkA0[0]);
        v3_set(&m.m[12], *(f32 *)(node + 0x20), *(f32 *)(node + 0x24), *(f32 *)(node + 0x28));
        rot_xyz(&m, 0.0f, ANG(o->unk90[1]), 0.0f);
        func_08862354(&m, mdl + 0x10);
        mode = D_09C0B6C0_game_task[o->unkD];
        if (mode == 0x37) {
            n = func_08862748((UnkObj_A_50_0 *)(*(char **)mdl), mode);
            t = func_08862768((UnkObj_A_50_0 *)(*(char **)mdl), mode, 0);
            for (i = 0; i < n; i++) {
                e = *(u8 **)(mdl + 8) + *t++ * 16;
                if (i > 0) {
                    e[3] = 0;
                }
            }
        }
        func_0886171C((UnkObj_A_50 *)mdl, 0, pal, (u8)mode);
    }
}
