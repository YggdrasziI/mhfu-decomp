/* unit_09C91628: 0x09C91628-0x09C918C4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C91628_game_sub.
 * VFPU helpers as in unit_09C688C0.cpp / unit_09C893B0.c.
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

extern void func_088629DC(char *, u16, u8, u8, u8);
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

static inline void mtx_trans(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[12] = x;
    dst->m[13] = y;
    dst->m[14] = z;
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

typedef struct Ent {
    char pad0[0x10];
    f32 x, y, z;        /* 0x10 */
    char pad1C[0x14];
    s32 ax, ay, az;     /* 0x30 */
    char pad3C[4];
    f32 scale;          /* 0x40 */
} Ent;

typedef struct Obj2 {
    char pad0[0x20];
    u8 idx;             /* 0x20 */
} Obj2;

void func_09C91628_game_sub(Unk09D19760_19030_0 *arg0, Obj2 *arg1) {
    Mtx m;
    Mtx scl;
    Ent *e;
    s32 k;

    e = (Ent *)((char *)arg0 + arg1->idx * 0x50 + 0x60);
    switch (arg0->unk24) {
    case 0:
        k = 0x2B;
        func_088629DC(((char *)arg0->unk2C), k, 0xFF, 0xFF, 0xFF);
        break;
    case 1:
    default:
        k = 0x29;
        func_088629DC(((char *)arg0->unk2C), k, 0xFF, 0xFF, 0xFF);
        break;
    case 2:
        k = 0x29;
        func_088629DC(((char *)arg0->unk2C), k, 0xD0, 0x8E, 0x65);
        break;
    }
    mtx_scale(&scl, e->scale, e->scale, e->scale);
    mtx_trans(&m, e->x, e->y, e->z);
    mtx_euler(&m, ANG(e->ax), ANG(e->ay), ANG(e->az));
    mtx_mul3(&m, &m, &scl);
    func_08862354(&m, ((char *)arg0->unk2C) + 0x10);
    func_0886171C(((char *)arg0->unk2C), 0, ((char *)arg0->unk30), (u8)k);
}
