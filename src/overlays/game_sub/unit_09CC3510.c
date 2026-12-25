/* unit_09CC3510: 0x09CC3510-0x09CC3678, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC3510_game_sub.
 */

/* func_09CC3510_game_sub, overlay game_sub.ovl (ULES01213): builds a scale
 * matrix from the record at +0x34 (scale +0x04, position +0x10), rotates it
 * about Y by 360 * (1 - h38 / h3A) degrees, sets the translation, then
 * applies it to the model (+0x2C) and draws it with +0x30 and the record's
 * first byte. Optimized for speed (2*pi built with lui/ori); the position
 * is read z, y, x into locals before the stores. Names and structures are hypotheses read from the code.
 */

#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct V3 {
    f32 x, y, z;
} V3;

typedef struct Rec {
    u8 b0;
    char pad1[3];
    f32 scale;
    char pad8[8];
    V3 pos;
} Rec;

typedef struct Obj {
    Unk089BE1D0 base;
    Rec *rec;
    u16 h38;
    u16 h3A;
} Obj;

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

void func_09CC3510_game_sub(Obj *o) {
    Mtx m;
    f32 s;

    s = o->rec->scale;
    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    rot_y(&m, 6.2831855f * (360.0f * (1.0f - (f32)(u32)o->h38 / (f32)(u32)o->h3A) / 360.0f));
    {
        Rec *r = o->rec;
        f32 z = r->pos.z;
        f32 y = r->pos.y;
        f32 x = r->pos.x;
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
    }
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), o->rec->b0);
}
