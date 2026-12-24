#include "unk_objects.h"
#pragma optimize_for_size off
/* unit_09AE2470: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2470_game_task.
 */

typedef int s32;
typedef unsigned int u32;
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

static inline void mtx_rot(Mtx *m, Vec *r) {
    mtx_identity(m);
    mtx_euler(m, r->x, r->y, r->z);
}

static inline f32 ang_rad(s32 a) {
    return 9.58738e-5f * (f32)(a & 0xFFFF);
}

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern s32 func_09AD4BD0_game_task(UnkObj_A *);
extern void func_09AE0AD0_game_task(UnkObj_A *);
extern void func_08865E64(UnkObj_A *);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09AE2470_game_task(char *p) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec r;
    s32 cur;

    switch (B(p, 0x1D5)) {
    case 0:
        B(p, 0x1D5)++;
        B(p, 0x280) = 2;
        cur = W(p, 0x1F4);
        if ((u16)(UH(p, 0x360) - cur) < 0x8000) {
            func_09AC5228_game_task((UnkObj_A *)p, 0x3E, 0, 10);
        } else {
            func_09AC5228_game_task((UnkObj_A *)p, 0x43, 0, 10);
        }
        ang.x = 0;
        ang.y = UH(p, 0x360) + 0x8000;
        ang.z = 0;
        ang.w = 0;
        r.x = ang_rad(ang.x);
        r.y = ang_rad(ang.y);
        r.z = ang_rad(ang.z);
        r.w = 0.0f;
        mtx_rot(&m, &r);
        in.x = 0.0f;
        in.y = 8.0f;
        in.z = -21.0f;
        vec_xform(&m, &in, &out);
        func_08865E64((UnkObj_A *)p);
        F(p, 0x240) = out.x;
        F(p, 0x244) = out.y;
        F(p, 0x248) = out.z;
        F(p, 0x254) = -1.09f;
        F(p, 0x258) = 0.28f;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        break;
    case 1:
        if (F(p, 0x248) * F(p, 0x258) >= 0.0f) {
            F(p, 0x258) = 0.0f;
        }
        if (func_09AD4BD0_game_task((UnkObj_A *)p)) {
            B(p, 0x1D5)++;
            B(p, 0x280) = 0;
            func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 6, 0);
            W(p, 0x414) = 0x96;
        }
        break;
    case 2:
        if (--W(p, 0x414) <= 0) {
            B(p, 0x1D5)++;
            func_09AC5228_game_task((UnkObj_A *)p, 0x42, 6, 0);
        }
        break;
    case 3:
        if ((s32)((UH(p, 0xBC) & 1) != 0) == 0) {
            func_09AE0AD0_game_task((UnkObj_A *)p);
        }
        break;
    }
}
