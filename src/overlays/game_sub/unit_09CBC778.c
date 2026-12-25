/* unit_09CBC778: 0x09CBC778-0x09CBCAA8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBC778_game_sub.
 */

/* func_09CBC778_game_sub (game_sub.ovl, ULES01213)
 *
 * Builds a matrix (identity, translation from the object), applies a mode
 * dependent effect (GE float24 command 0x4B, or a Z rotation from a byte or
 * a halfword angle), a Y rotation from a halfword, then draws the model.
 * VFPU helpers as in unit_09C59438. Field names are hypotheses.
 */

#include "unk_nodes.h"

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

typedef struct Info {
    u16 mode;
    u8 b2;
    char pad3[0x1D];
    u16 h20;
} Info;

typedef struct Obj {
    Unk089BE1D0 base;
    Info *info;
    char pad38[0x8];
    f32 x;
    f32 y;
    f32 z;
    char pad4C[0x4];
    u8 b50;
    u8 b51;
    s16 h52;
} Obj;

extern s32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(char *, s32, char *, s32);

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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09CBC778_game_sub(Obj *o) {
    u32 a;
    f32 fb;
    f32 ax;
    f32 ay;
    f32 az;
    Mtx m;

    a = o->info->h20;
    az = o->z;
    ay = o->y;
    ax = o->x;
    mtx_identity(&m);
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    switch (o->info->mode) {
    case 0:
        fb = 1.0f - (f32)(o->b51 & 7) / 8.0f;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000 += 1;
        break;
    case 1:
        rot_z(&m, ANG(o->b51 << 13));
        break;
    case 2:
        a = 0;
        if (o->b50 == 2) {
            rot_z(&m, 6.2831855f * (360.0 * (o->h52 / 4.0f) / 360.0));
        }
        break;
    }
    rot_y(&m, ANG(a));
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->info->b2);
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
}
