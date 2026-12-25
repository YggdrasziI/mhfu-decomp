/* unit_09CC6B50: 0x09CC6B50-0x09CC6C88, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC6B50_game_sub. Obj layout
 * is a hypothesis read from the code.
 * VFPU helpers as in src/unit_088C8AE0.c.
 */


#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;


extern void func_0886171C(char *, s32, char *, s32);
extern void func_08862354(float *, char *);

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_y(float *m, float ang) {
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

typedef struct Obj {
    Unk089BE1D0 base;
    s16 *m34;
    char pad38[0x2];
    u8 b3A;
    char pad3B[0x1];
    u16 h3C;
    char pad3E[0x22];
    f32 x, y, z;
} Obj;

void func_09CC6B50_game_sub(Obj *o) {
    float m[16] __attribute__((aligned(16)));
    s16 k;
    f32 x, y, z;

    k = *o->m34 + o->b3A;
    z = o->z;
    y = o->y;
    x = o->x;
    mtx_identity(m);
    m[12] = x;
    m[13] = y;
    m[14] = z;
    rot_y(m, 6.2831855f * (360.0f * (f32)o->h3C / 65536.0f / 360.0f));
    func_08862354(m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)k);
}
