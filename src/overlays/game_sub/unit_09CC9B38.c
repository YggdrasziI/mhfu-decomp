/* unit_09CC9B38: 0x09CC9B38-0x09CC9D58, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC9B38_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CC9B38_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model scaled by the float at +0x3C, with a texture offset
 * stepping through a 4x4 grid with the counter at +0x3A. Field names are
 * hypotheses read from the code.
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
    u16 *frames;
    u16 mode;
    s16 t;
    f32 scale;
    f32 x;
    f32 y;
    f32 z;
} Obj;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08862354(Mtx *, char *);
extern void func_08862D34(char *, u16, u8);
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

void func_09CC9B38_game_sub(Obj *o) {
    Mtx m;
    f32 s;
    f32 ax;
    f32 ay;
    f32 az;
    f32 fa;
    f32 fb;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    func_08862D34(((char *)((char *)o->base.unk2C)), o->frames[1], 2);
    s = o->scale;
    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    az = o->z;
    ay = o->y;
    ax = o->x;
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    fa = 0.25f * (f32)(o->t % 4);
    fb = 0.25f * (f32)(o->t / 4);
    *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)o->frames[1]);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
