/* unit_09C6D8C8: 0x09C6D8C8-0x09C6DB14, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6D8C8_game_sub.
 */
#include "unk_model.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Mdl {
    char *data;
    char pad4[4];
    u8 *cols;
} Mdl;

typedef struct Obj {
    char pad0[0x10];
    f32 x, y, z;
    char pad1C[0x2A - 0x1C];
    u8 col;
    char pad2B[0x2C - 0x2B];
    Mdl *mdl;
    char *unk30;
    char pad34[0x3A - 0x34];
    s16 ang;
    char pad3C[0x200 - 0x3C];
    u16 id;
} Obj;

extern Unk089CC438 *D_089CC438;
extern u8 D_09CE9E60_game_sub[];
extern u8 D_09CE9E61_game_sub[];
extern u8 D_09CE9E62_game_sub[];
extern u8 D_09CE9E70_game_sub[];
extern u8 D_09CE9E71_game_sub[];
extern u8 D_09CE9E72_game_sub[];

extern void func_08862354(Mtx *, char *);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09C6D8C8_game_sub(Obj *o) {
    Mtx m;
    s32 k;
    s32 n;
    s32 i;
    u8 *p;
    u8 *c;
    u8 r0, g0, b0, r1, g1, b1;
    s32 idx;
    Unk089CC438 *g = D_089CC438;

    if (o->id != g->unk6AF0E) {
        return;
    }
    k = 0x3A;
    mtx_trans(&m, o->x, o->y, o->z);
    idx = o->col * 4;
    r0 = D_09CE9E60_game_sub[idx];
    g0 = D_09CE9E61_game_sub[idx];
    b0 = D_09CE9E62_game_sub[idx];
    r1 = D_09CE9E70_game_sub[idx];
    g1 = D_09CE9E71_game_sub[idx];
    b1 = D_09CE9E72_game_sub[idx];
    rot_y(&m, ANG(o->ang));
    func_08862354(&m, (char *)o->mdl + 0x10);
    n = (u8)func_08862748((UnkObj_A_50_0 *)o->mdl->data, (s16)k);
    p = func_08862768((UnkObj_A_50_0 *)o->mdl->data, (s16)k, 0);
    for (i = 0; i < n; i++) {
        c = o->mdl->cols + *p * 16;
        p++;
        switch (i) {
        case 0:
            c[0] = r0;
            c[1] = g0;
            c[2] = b0;
            break;
        case 1:
            c[0] = r1;
            c[1] = g1;
            c[2] = b1;
            break;
        }
    }
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, k & 0xFF);
}
