/* unit_09CCA148: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA148_game_sub.
 */

/* func_09CCA148_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model: translation +0x40, rotation about y by the angle in
 * degrees at +0x54, alpha from the s16 at +0x52 (scaled by 12.75), a GE
 * texture value from the float at +0x58. Names are hypotheses read from
 * the code.
 * Optimized for speed (2*pi built by lui/ori). Matching notes: the
 * translation goes through an inline (identity, then x/y/z parameters, so
 * the loads come before vmidt.q).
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

typedef struct Obj {
    Unk089BE1D0 base;
    char pad34[0xC];
    f32 pos[3];         /* 0x40 */
    char pad4C[0x4];
    u16 mode;           /* 0x50 */
    s16 h52;            /* 0x52 */
    u16 ang;            /* 0x54 */
    char pad56[0x2];
    f32 v58;            /* 0x58 */
} Obj;

extern s32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(char *, s32, u8);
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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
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

void func_09CCA148_game_sub(Obj *o) {
    Mtx m;
    s32 *dl;

    *D_089CC000 = 0xE7000001;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF0006;
    D_089CC000++;
    mtx_trans(&m, o->pos[0], o->pos[1], o->pos[2]);
    rot_y(&m, (2.0f * 3.1415927f) * ((f32)o->ang / 360.0f));
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_08862BB8(((char *)((char *)o->base.unk2C)), o->mode, (u8)(255 - (u8)(u32)(12.75f * (f32)o->h52)));
    *D_089CC000 = (*(u32 *)&o->v58 >> 8) | 0x4B000000;
    D_089CC000++;
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)o->mode);
    *D_089CC000 = 0x4B000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xE7000000;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0xDBFF8007;
    D_089CC000++;
}
