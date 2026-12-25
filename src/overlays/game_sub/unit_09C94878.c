/* unit_09C94878: 0x09C94878-0x09C94AEC, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C94878_game_sub.
 */

/* func_09C94878_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws the model at +0x2C with a scaled matrix rotated about Z, X and Y
 * (16-bit angles from the words at +0xB8, +0xB0 and +0xB4 + +0xA8) and
 * translated to +0x10, then sets its colour from the record of
 * D_09CD3438_game_sub picked by the signed byte at +0xC0 (mode halfword at
 * +4, index into the colour table D_09CD33F0_game_sub at +6).
 * Field and helper names are hypotheses read from the code.
 */
#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef struct Rec {
    u16 id;
    char pad2[2];
    s16 mode;
    u16 col;
    char pad8[4];
} Rec;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0x28];
    f32 sx, sy, sz;
    char pad8C[0x1C];
    s32 hA8;
    char padAC[0x4];
    s32 hB0;
    s32 hB4;
    s32 hB8;
    char padBC[0x4];
    s8 kind;
} Obj;

extern Rec D_09CD3438_game_sub[];
extern f32 D_09CD33F0_game_sub[];
extern u8 D_09CF2548_game_sub;

extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, u16, u8, u8, u8);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u8);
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

typedef union Col {
    f32 f;
    B4 c;
} Col;

void func_09C94878_game_sub(Obj *arg0) {
    Mtx m;
    Col col;
    Rec *r;
    s16 mode;
    f32 sx, sy, sz;
    f32 az, ax, ay;
    f32 x, y, z;

    r = &D_09CD3438_game_sub[arg0->kind];
    sz = arg0->sz;
    sy = arg0->sy;
    sx = arg0->sx;
    mode = r->mode;
    mtx_identity(&m);
    m.m[0] = sx;
    m.m[5] = sy;
    m.m[10] = sz;
    az = ANG(arg0->hB8);
    ay = ANG(arg0->hB4 + arg0->hA8);
    ax = ANG(arg0->hB0);
    rot_z(&m, az);
    rot_x(&m, ax);
    rot_y(&m, ay);
    z = arg0->base.unk10[2];
    y = arg0->base.unk10[1];
    x = arg0->base.unk10[0];
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, ((char *)((char *)arg0->base.unk2C)) + 0x10);
    col.f = D_09CD33F0_game_sub[r->col];
    func_08862800(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b0, col.c.b1, col.c.b2);
    func_088629DC(((char *)((char *)arg0->base.unk2C)), (u16)mode, D_09CF2548_game_sub, D_09CF2548_game_sub, D_09CF2548_game_sub);
    func_08862BB8(((char *)((char *)arg0->base.unk2C)), (u16)mode, col.c.b3);
    func_0886171C(((char *)((char *)arg0->base.unk2C)), 0, ((char *)((char *)arg0->base.unk30)), (u8)mode);
}
