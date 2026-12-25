/* unit_09A7AD08: 0x09A7AD08-0x09A7B818, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7AD08_game_task.
 */

/* func_09A7AD08_game_task: state machine on the byte at +0x120C (jump table
 * of 7 cases, 6 shared with default). Cases 0-2 place a point 150 units in
 * front of the parent (VFPU Euler rotation of its angles at +0x1F0..+0x1F8)
 * and compare its flat (xz) distance with this object. Names and structures
 * are hypotheses read from the code.
 *
 * Speed setting (division by 100 as a multiplication). The rotation is an
 * inline helper owning the angle vector; the distances go to function-level
 * f32 locals (top stack slots); the 0xFFFF argument is a local set before the
 * rotation (hoisted load).
 */
#include "unk_objects.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_dist2(Vec *a, Vec *b, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline void dist_xz(Vec *a, Vec *b, f32 *pr) {
    Vec ta;
    Vec tb;
    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    vec_dist2(&ta, &tb, pr);
}

static inline void mtx_rot(Mtx *m, Unk09A652A0 *p) {
    Vec fv;
    fv.x = a2r(*(u16 *)&p->unk1F0);
    fv.y = a2r(*(u16 *)&p->unk1F4);
    fv.z = a2r(*(u16 *)&p->unk1F8);
    fv.w = 0.0f;
    mtx_identity(m);
    mtx_euler(m, fv.x, fv.y, fv.z);
}

extern "C" {

extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
extern s32 func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);

void func_09A7AD08_game_task(Unk09A652A0 *o) {
    f32 d0;
    f32 d1;
    Unk09A652A0 *p;
    s32 k;
    Vec in0;
    Vec out0;
    Vec pos0;
    Mtx m0;
    Vec in1;
    Vec out1;
    Vec pos1;
    Mtx m1;
    Vec in2;
    Vec out2;
    Vec pos2;
    Mtx m2;

    switch (o->unk120C) {
    case 0:
        if (o->unk2E4 <= o->unk41E * (100 - o->unk11EA) / 100) {
            func_09A77750_game_task(o, 0x11);
            return;
        }
        p = o->unk1214;
        if (p->unk298 != 0 || (p->unk299 != 0x4C && p->unk299 != 0x55)) {
            func_09A77750_game_task(o, 0x11);
            return;
        }
        mtx_rot(&m0, p);
        in0.x = 0.0f;
        in0.y = 0.0f;
        in0.z = 150.0f;
        vec_xform(&in0, &m0, &out0);
        pos0 = *(Vec *)&o->unk1214->unk200;
        pos0.x += out0.x;
        pos0.z += out0.z;
        dist_xz((Vec *)&o->unk200, &pos0, &d0);
        if (d0 >= 150.0f) {
            func_09A75930_game_task(o, 0x3E9, 4, 0);
            o->unk120C = 2;
            return;
        } else {
            func_09A75930_game_task(o, 0x3F4, 4, 0);
            o->unk120C = 1;
            return;
        }
    case 1:
        if (o->unk2E4 <= o->unk41E * (100 - o->unk11EA) / 100) {
            func_09A77750_game_task(o, 0x11);
            return;
        }
        p = o->unk1214;
        if (p->unk298 != 0 || (p->unk299 != 0x4C && p->unk299 != 0x55)) {
            func_09A77750_game_task(o, 0x11);
            return;
        }
        mtx_rot(&m1, p);
        in1.x = 0.0f;
        in1.y = 0.0f;
        in1.z = 150.0f;
        vec_xform(&in1, &m1, &out1);
        pos1 = *(Vec *)&o->unk1214->unk200;
        pos1.x += out1.x;
        pos1.z += out1.z;
        dist_xz((Vec *)&o->unk200, &pos1, &d1);
        if (d1 >= 150.0f) {
            func_09A75930_game_task(o, 0x3E9, 4, 0);
            o->unk120C = 2;
            return;
        } else if (o->unk13B4 == 0x5A) {
            func_09A75930_game_task(o, 0x3E9, 4, 0);
            o->unk120C = 2;
            return;
        } else {
            func_09A85200_game_task(o, &pos1, (s32)(1024.0f * o->unk11D0), 1);
            return;
        }
    case 2:
        if (o->unk2E4 <= o->unk41E * (100 - o->unk11EA) / 100) {
            func_09A77750_game_task(o, 0x11);
            return;
        }
        p = o->unk1214;
        if (p->unk298 != 0 || (p->unk299 != 0x4C && p->unk299 != 0x55)) {
            func_09A77750_game_task(o, 0x11);
            return;
        }
        if (o->unk80.unk10[0].unk2E != 0) return;
        k = 0xFFFF;
        mtx_rot(&m2, p);
        in2.x = 0.0f;
        in2.y = 0.0f;
        in2.z = 150.0f;
        vec_xform(&in2, &m2, &out2);
        pos2 = *(Vec *)&o->unk1214->unk200;
        pos2.x += out2.x;
        pos2.z += out2.z;
        func_09A85200_game_task(o, &pos2, k, 0);
        func_09A75930_game_task(o, 0x410, 4, 0);
        o->unk120C = 3;
        return;
    case 3:
        if (o->unk2E4 <= o->unk41E * (100 - o->unk11EA) / 100) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 6;
            return;
        }
        p = o->unk1214;
        if (p->unk298 == 0 && p->unk299 == 0x4D) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 5;
            return;
        }
        if (p->unk298 == 0 && p->unk299 == 0x4B) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 6;
            return;
        }
        if (p->unk298 != 0 || (p->unk299 != 0x4C && p->unk299 != 0x55)) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 6;
            return;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) return;
        func_09A75930_game_task(o, 0x411, 4, 0);
        o->unk120C = 4;
        return;
    case 4:
        if (o->unk2E4 <= o->unk41E * (100 - o->unk11EA) / 100) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 6;
            return;
        }
        p = o->unk1214;
        if (p->unk298 == 0 && p->unk299 == 0x4D) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 5;
            return;
        }
        if (p->unk298 == 0 && p->unk299 == 0x4B) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 6;
            return;
        }
        if (p->unk298 != 0 || (p->unk299 != 0x4C && p->unk299 != 0x55)) {
            func_09A75930_game_task(o, 0x412, 4, 0);
            o->unk120C = 6;
            return;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) return;
        func_09A75930_game_task(o, o->unk324, 0, 0);
        return;
    case 5:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) return;
        func_09A75930_game_task(o, 0x446, 4, 0);
        o->unk120C = 6;
        return;
    case 6:
    default:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) return;
        func_09A77750_game_task(o, 0x11);
        return;
    }
}

}
