/* unit_09A82578: 0x09A82578-0x09A82838, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A82578_game_task.
 */
#include "unk_objects.h"

/* func_09A82578_game_task: four-state sequence on the byte at +0x120C:
 * state 0 starts 0x425 (func_09A75930), places +0x240 at (0, 10, -12)
 * rotated by the angle at +0x360 + 0x8000 (VFPU helpers as in
 * unit_09A74148); state 1 moves +0x244 up by 4.6 until +0x204 <= +0x2CC,
 * then starts 0x426 with a 90-frame timer; state 2 counts it down and
 * starts 0x427; state 3 and others call func_09A77750(o, 0x11). Names and
 * structures are hypotheses read from the code. Same code as
 * func_09A81668_game_task without its +0x35E stores. Stack layout follows the
 * declaration order of the locals.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;
typedef unsigned long long u64;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

extern "C" {

extern void func_09A75930_game_task(Unk089BB330 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk089BB330 *, u8);

void func_09A82578_game_task(Unk089BB330 *o) {
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;

    switch (o->unk120C) {
    case 0:
        func_09A75930_game_task((Unk089BB330 *)o, 0x425, 4, 0);
        ang.x = 0;
        ang.y = o->unk360 + 0x8000;
        ang.z = 0;
        ang.w = 0;
        fv.x = a2r(ang.x);
        fv.y = a2r(ang.y);
        fv.z = a2r(ang.z);
        fv.w = 0.0f;
        mtx_identity(&m);
        mtx_euler(&m, fv.x, fv.y, fv.z);
        in.y = 10.0f;
        in.z = -12.0f;
        in.x = 0.0f;
        vec_xform(&in, &m, &out);
        o->unk240 = out.x;
        o->unk244 = out.y;
        o->unk248 = out.z;
        o->unk280 = 2;
        o->unk120C = 1;
        break;
    case 1:
        o->unk244 += 4.6f;
        if (o->unk204 <= o->unk2CC) {
            if (o->unk280 == 2) {
                o->unk280 = 3;
            }
            if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
                func_09A75930_game_task((Unk089BB330 *)o, 0x426, 4, 0);
                o->unk120C = 2;
                o->unk240 = 0;
                o->unk248 = 0;
                *(s32 *)&o->unk250 = 0;
                *(s32 *)&o->unk258 = 0;
                o->unk15FC = 90;
            }
        }
        break;
    case 2:
        if (--o->unk15FC <= 0) {
            func_09A75930_game_task((Unk089BB330 *)o, 0x427, 4, 0);
            o->unk120C = 3;
        }
        break;
    case 3:
    default:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A77750_game_task((Unk089BB330 *)o, 0x11);
        }
        break;
    }
}

}
