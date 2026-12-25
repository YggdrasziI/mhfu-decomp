/* unit_09A6EB50: 0x09A6EB50-0x09A6ED48, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6EB50_game_task.
 */
#include "unk_text.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"

/* func_09A6EB50_game_task (game_task.ovl, ULES01213)
 *
 * Projects a point 1000 units ahead of an object (VFPU rotation matrix from
 * two of its angles) to the screen and draws a marker there when it is in
 * front of the camera. Names and structures are hypotheses read from the
 * code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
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

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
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

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_08814674(Unk089CBBE4 *, float *, float *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832940(Unk089CBBEC *, s32, s32, u32);

void func_09A6EB50_game_task(UnkObj_A *o) {
    Mtx m;
    Vec in;
    Vec out;
    Unk089CBBEC *g;

    in.y = 0.0f;
    in.x = 0.0f;
    in.z = 1000.0f;
    mtx_identity(&m);
    mtx_euler(&m, 9.58738e-5f * (f32)-*(s16 *)((char *)o + 0x680), 9.58738e-5f * (f32)o->unk1F4, 0.0f);
    vec_xform(&in, &m, &in);
    in.x += o->unk200;
    in.y += 100.0f + o->unk204;
    in.z += o->unk208;
    func_08814674(D_089CBBE4, &out.x, &in.x);
    if (out.w > 0.0f) {
        g = D_089CBBEC;
        ((char *)g)[0x534] = 9;
        func_08890E08(D_08A631A8, 0);
        func_08825DA8((Unk089CBBEC *)g);
        func_08832940(D_089CBBEC, (s32)out.x, (s32)out.y, 0xF0FF0000);
    }
}
