#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09AE2138: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2138_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}



extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_08865E64(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern s32 func_09AD4BD0_game_task(UnkObj_A *);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 ang_rad(s32 a) {
    return 9.58738e-5f * (f32)(a & 0xFFFF);
}

#define F(o, T) (*(T *)(p + (o)))

void func_09AE2138_game_task(char *p) {
    Vec a;
    Vec out;
    IVec ang;
    Mtx m;
    Vec r;

    switch (F(0x1D5, u8)) {
    case 0:
        F(0x1D5, u8)++;
        F(0x280, u8) = 0;
        if ((u16)(F(0x360, u16) - F(0x1F4, s32)) < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3E, 0, 0);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x43, 0, 0);
        }
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if (func_08864408(10.0f, (UnkObj_A_80 *)(p + 0x80), 0)) {
            F(0x1D5, u8)++;
            ang.x = 0;
            ang.y = F(0x360, u16) + 0x8000;
            ang.z = 0;
            ang.w = 0;
            r.x = ang_rad(ang.x);
            r.y = ang_rad(ang.y);
            r.z = ang_rad(ang.z);
            r.w = 0.0f;
            mtx_rot(&m, &r);
            a.x = 0.0f;
            a.y = 8.0f;
            a.z = -21.0f;
            vec_xform(&m, &a, &out);
            func_08865E64((UnkObj_A *)p);
            F(0x240, f32) = out.x;
            F(0x244, f32) = out.y;
            F(0x248, f32) = out.z;
            F(0x254, f32) = -1.09f;
            F(0x258, f32) = 0.28f;
            F(0x280, u8) = 2;
        }
        break;
    case 2:
        if (F(0x248, f32) * F(0x258, f32) >= 0.0f) {
            F(0x258, f32) = 0.0f;
        }
        if (func_09AD4BD0_game_task((UnkObj_A *)p)) {
            F(0x1D5, u8)++;
            F(0x280, u8) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 6, 0);
            F(0x414, s32) = 150;
        }
        break;
    case 3:
        if (--F(0x414, s32) <= 0) {
            F(0x1D5, u8)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x42, 6, 0);
        }
        break;
    case 4:
        if ((s32)((F(0xBC, u16) & 1) != 0) == 0) {
            func_09AE0AD0_game_task((Unk09AC46B0 *)p);
        }
        break;
    }
}
