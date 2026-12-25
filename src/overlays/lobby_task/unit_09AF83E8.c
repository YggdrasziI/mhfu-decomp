/* unit_09AF83E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF83E8_lobby_task.
 * Draws the model scaled by +0x4C and turned about Y by the angle at +0x44.
 */
#include "unk_model.h"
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
    char pad0[0x2C];
    char *mdl;
    char *unk30;
    f32 *prm;
    char pad38[4];
    u8 b3C;
    char pad3D[7];
    u16 h44;
    u16 h46;
    u8 b48;
    char pad49[3];
    f32 f4C;
    f32 x, y, z;
} Obj;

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

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void apply_rot_y(Mtx *m, f32 ang) {
    Mtx r;

    mtx_identity(&r);
    rot_y(&r, ang);
    mul33(m, &r, m);
}

static inline void mtx_trans(Mtx *d, f32 x, f32 y, f32 z) {
    d->m[12] = x;
    d->m[13] = y;
    d->m[14] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

void func_09AF83E8_lobby_task(Obj *o) {
    Mtx m;
    s16 n;
    f32 s = o->f4C;

    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    mtx_trans(&m, o->x, o->y, o->z);
    apply_rot_y(&m, ANG((u32)o->h44));
    func_08862354(&m, o->mdl + 0x10);
    n = o->b3C + 0x1F;
    if (o->b48 == 1) {
        n += 2;
    }
    func_0886171C((UnkObj_A_50 *)o->mdl, 0, (UnkObj_A_70 *)o->unk30, (u8)n);
}
