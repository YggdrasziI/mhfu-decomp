/* unit_09CC6278: 0x09CC6278-0x09CC6500, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC6278_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CC6278_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model scaled, rotated around Z and placed at a position, with a
 * grey level fading in over the first steps. Member names are hypotheses.
 */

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

typedef struct Obj {
    Unk089BE1D0 base;
    u8 b34;
    char pad35[0x1];
    s16 h36;
    s16 h38;
    char pad3A[0x2];
    f32 f3C;
    f32 x, y, z;
} Obj;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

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

static inline void v3_set(f32 *d, f32 x, f32 y, f32 z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09CC6278_game_sub(Obj *o) {
    Mtx m;
    u32 c;
    s16 mode;
    char *b;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    b = (char *)D_089CBBE4->unkC80;
    mtx_scale(&m, o->f3C, o->f3C, o->f3C);
    rot_z(&m, ANG(o->h38));
    v3_set(&m.m[12], o->x, o->y, o->z);
    mul33(&m, &m, b);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    if (o->h36 < 4) {
        c = (u32)(255.0f * (o->h36 / 4.0f));
    } else {
        c = 0xFF;
    }
    c &= 0xFF;
    *D_089CC000 = 0xE0000000 | (c << 16) | (c << 8) | c;
    D_089CC000 += 1;
    mode = o->b34 * 2 + 3;
    if (o->h36 < 6) {
        mode++;
    }
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)mode);
    *D_089CC000 = 0xE0FFFFFF;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
