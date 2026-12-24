/* unit_09BB07F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB07F8_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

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

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

static inline void mtx_rot(Mtx *m, IVec *r) {
    Vec a;

    f32 x, y, z;

    x = (f32)(s32)(u16)r->x;
    a.x = 9.58738e-5f * x;
    y = (f32)(s32)(u16)r->y;
    a.y = 9.58738e-5f * y;
    z = (f32)(s32)(u16)r->z;
    a.z = 9.58738e-5f * z;
    a.w = 0.0f;
    mtx_identity(m);
    mtx_euler(m, a.x, a.y, a.z);
}

extern Unk089CBBE4 *D_089CBBE4;
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);

void func_09BB07F8_game_task(char *o, Unk09A652A0 *step, f32 dist) {
    IVec r;
    Vec in;
    Vec out;
    s32 t;
    u16 d;

    if (func_09AA5EB0_game_task((UnkObj_A *)o) <= 0) {
        return;
    }
    t = (u16)(*(u16 *)(o + 0x49C) + func_088147C8(D_089CBBE4));
    d = t - *(s32 *)(o + 0x1F4);
    if (d + (s16)(s32)step < (s16)(s32)step * 2) {
        *(s32 *)(o + 0x1F4) = t;
    } else if (d < 0x8000) {
        *(s32 *)(o + 0x1F4) += (s16)(s32)step;
    } else {
        *(s32 *)(o + 0x1F4) -= (s16)(s32)step;
    }
    *(s16 *)(o + 0x320) = *(s32 *)(o + 0x1F4);
    r.x = 0;
    r.y = *(s32 *)(o + 0x1F4);
    r.z = 0;
    mtx_rot((Mtx *)(o + 0x10), &r);
    in.x = 0.0f;
    in.y = 0.0f;
    in.z = dist;
    vec_xform((Mtx *)(o + 0x10), &in, &out);
    *(f32 *)(o + 0x200) += out.x;
    *(f32 *)(o + 0x208) += out.z;
}
