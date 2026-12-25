/* unit_09CC91C8: 0x09CC91C8-0x09CC9408, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC91C8_game_sub.
 */

/* func_09CC91C8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with a fade: mode 1 (halfword at +0x38) uses an identity
 * matrix and an alpha growing with the counter at +0x3A; mode 2 scales the
 * matrix by counter / 60 with a decreasing alpha. Field names are
 * hypotheses read from the code.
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
    s16 *frames;
    u16 mode;
    s16 t;
    char pad3C[0x14];
    f32 x;
    f32 y;
    f32 z;
} Obj;

extern s32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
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

void func_09CC91C8_game_sub(Obj *o) {
    Mtx m;
    u8 alpha;
    s16 frame;
    f32 s;
    f32 ax;
    f32 ay;
    f32 az;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    if (o->mode == 1) {
        mtx_identity(&m);
        alpha = (u32)(8.5f * o->t);
        frame = o->frames[0];
    } else if (o->mode == 2) {
        s = 0.016666668f * o->t;
        mtx_identity(&m);
        m.m[5] = 1.0f;
        m.m[0] = s;
        m.m[10] = s;
        alpha = 0xFF - (u8)(u32)(4.25f * o->t);
        frame = o->frames[1];
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
    }
    az = o->z;
    ay = o->y;
    ax = o->x;
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_08862BB8(((char *)((char *)o->base.unk2C)), (u16)frame, alpha);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)frame);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
}
