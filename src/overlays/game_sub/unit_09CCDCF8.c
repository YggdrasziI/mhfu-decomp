/* unit_09CCDCF8: 0x09CCDCF8-0x09CCDFD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCDCF8_game_sub.
 * VFPU helpers as in unit_09C91628.c / unit_09CBA570.c.
 */
#include "unk_nodes.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx { f32 m[16]; } __attribute__((aligned(16))) Mtx;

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
static inline void mtx_scale(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}
static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}
static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_set_trans(Mtx *dst, float x, float y, float z) {
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

typedef struct Obj {
    Unk089BE1D0 base;
    u8 *hdr;            /* 0x34 */
    char pad38[0x4];
    u16 az;             /* 0x3C */
    u16 ay;             /* 0x3E */
    u16 ax;             /* 0x40 */
    char pad42[0x1E];
    f32 x, y, z;        /* 0x60 */
} Obj;

void func_09CCDCF8_game_sub(Obj *o) {
    Mtx scl;
    Mtx m;

    *D_089CC000 = 0xDBFF0007;
    D_089CC000 += 1;
    mtx_scale(&scl, 1.5f, 1.5f, 1.5f);
    mtx_identity(&m);
    mtx_euler(&m, ANG(o->az), ANG(o->ay), ANG(o->ax));
    mtx_mul(&m, &scl, &m);
    mtx_set_trans(&m, o->x, o->y, o->z);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), *o->hdr);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
