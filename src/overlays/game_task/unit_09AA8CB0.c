/* unit_09AA8CB0: 0x09AA8CB0-0x09AA8EC4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA8CB0_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"

/* func_09AA8CB0_game_task (game_task.ovl, ULES01213)
 *
 * Probes the ground ahead of the object: rotates (0, 0, dist) by the
 * object's Y angle at +0x1F4, adds its position at +0x200, and asks
 * func_09C3F640 for the height there. Returns 1 when the probe fails,
 * otherwise stores the height in *dst and returns 1 only when it lies in
 * [y + lo, y + lo + range]. Names are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline void vec_xform2(Mtx *m, Vec *src, Vec *dst) {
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
typedef struct SVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) SVec;

extern Unk09D1A060 *D_09D1A060;

extern s32 func_09C3F640(Unk09D1A060 *, UnkObj_A *, Vec *, float *);

s32 func_09AA8CB0_game_task(UnkObj_A *o, f32 *dst, f32 dist, f32 lo, f32 range) {
    f32 h;
    Vec in;
    Vec out;
    SVec ang;
    Mtx m;
    Vec fv;
    f32 top;

    in.z = dist;
    in.x = 0.0f;
    in.y = 0.0f;
    in.w = 0.0f;
    ang.x = 0;
    ang.y = o->unk1F4;
    ang.z = 0;
    ang.w = 0;
    fv.x = a2r(ang.x);
    fv.y = a2r(ang.y);
    fv.z = a2r(ang.z);
    fv.w = 0.0f;
    mtx_identity(&m);
    mtx_euler(&m, fv.x, fv.y, fv.z);
    vec_xform2(&m, &in, &out);
    in.x = o->unk200 + out.x;
    in.y = o->unk204 + out.y;
    top = o->unk204 + lo;
    in.z = o->unk208 + out.z;
    if (func_09C3F640(D_09D1A060, o, &in, &h) != 1) {
        return 1;
    }
    if (h >= top && h <= top + range) {
        *dst = h;
        return 1;
    }
    return 0;
}
