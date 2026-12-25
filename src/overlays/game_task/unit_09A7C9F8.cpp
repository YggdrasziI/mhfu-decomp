/* unit_09A7C9F8: 0x09A7C9F8-0x09A7D008, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7C9F8_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"

/* func_09A7C9F8_game_task: state machine on the byte at +0x120C (jump
 * table jtbl_09C0C600_game_task, 8 words, owned by this function). State 2
 * offsets the object 40 * scale along its angle (+0x1F4) by a VFPU rotation,
 * then snaps it to its parent (+0x1214) when the horizontal distance is
 * small enough. Names and structures are hypotheses read from the code.
 *
 * Speed setting. Locals are declared in reverse order of their stack slots.
 */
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

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

extern "C" {

extern Unk09D1A060 *D_09D1A060;

extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
extern s32 func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern u8 func_09A872D8_game_task(Unk09A652A0 *);
extern void func_09A85718_game_task(Unk09A652A0 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk09A652A0 *, char *, char *, f32 *, char *, s32 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);

s32 func_09A7C9F8_game_task(Unk09A652A0 *o) {
    s32 n;
    f32 d;
    Vec in;
    Vec out;
    IVec ang;
    Mtx m;
    Vec fv;
    Vec a;
    Vec b;
    Vec *pp;
    s32 r;

    r = 0;
    switch (o->unk120C) {
    case 0:
        func_09A75930_game_task(o, 0x3F9, 4, 0);
        o->unk35E = 30000;
        o->unk2BA = 30000;
        o->unk120C = 1;
        break;
    case 1:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk276 = 1;
            o->unk13C9 = 0;
            o->unk13CA = 0;
            o->unk111C |= 0x200;
            o->unk111C |= 0x400;
            o->unk120C = 2;
        }
        break;
    case 2:
        func_09A85200_game_task(o, (Vec *)&o->unk1214->unk200, (s32)(4096.0f * o->unk11D0), 0);
        if ((u8)func_09A872D8_game_task(o) == 1) {
            o->unk240 = 0.0f;
            o->unk248 = 0.0f;
            break;
        }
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
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * o->unk11D0;
        vec_xform(&in, &m, &out);
        o->unk240 = out.x;
        o->unk248 = out.z;
        pp = (Vec *)&o->unk1214->unk200;
        vec_copy((Vec *)&o->unk200, &a);
        vec_copy(pp, &b);
        a.y = 0.0f;
        b.y = 0.0f;
        dist3(&b, &a, &d);
        if (d <= 160.0f - 48.0f * o->unk220) {
            o->unk210 = pp->x;
            o->unk214 = pp->y;
            o->unk218 = pp->z;
            o->unk21C = pp->w;
            o->unk204 = o->unk1214->unk204;
            o->unk240 = o->unk200 - o->unk210;
            o->unk248 = o->unk208 - o->unk218;
            o->unk13CA = 1;
            func_09A85718_game_task(o);
            o->unk240 = 0.0f;
            o->unk248 = 0.0f;
            func_09C3E598(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, &n);
            if (n == 0) {
                o->unk13CA = 0;
                break;
            }
            if (n >= 2) {
                o->unk200 = o->unk1214->unk200;
                o->unk204 = o->unk1214->unk204;
                o->unk208 = o->unk1214->unk208;
                *(Vec *)&o->unk210 = *(Vec *)&o->unk200;
                func_09C3E598(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
            } else if (o->unk1214->unk2CC - o->unk2CC >= 150.0f) {
                o->unk200 = o->unk1214->unk200;
                o->unk204 = o->unk1214->unk204;
                o->unk208 = o->unk1214->unk208;
                *(Vec *)&o->unk210 = *(Vec *)&o->unk200;
                func_09C3E598(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
            }
            o->unk204 = o->unk2CC - 78.0f;
            o->unk13CB = 0;
            o->unk13CA = 0;
            o->unk244 = 0.0f;
            o->unk254 = 0.0f;
            o->unk120C = 3;
        }
        break;
    case 3:
        *(s32 *)&o->unk244 = 0x41E00000;
        *(s32 *)&o->unk254 = 0xC0000000;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->unk276 = 0;
        o->unk111C &= ~0x200;
        o->unk111C &= ~0x400;
        o->unk13C9 = 1;
        o->unk280 = 2;
        o->unk120C = 4;
        break;
    case 4:
        if (func_08864408(28.0f, &o->unk80, 0)) {
            o->unk13CB = 1;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            *(s32 *)&o->unk254 = 0xC0A00000;
            o->unk2BA = 0;
            o->unk13CA = 1;
            o->unk280 = 0;
            func_09A75930_game_task(o, 0x44D, 0, 0);
            o->unk120C = 5;
        }
        break;
    case 5:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task(o, 0x44E, 4, 0);
            o->unk120C = 6;
        }
        break;
    case 6:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09A75930_game_task(o, 0x44F, 0, 0);
            o->unk120C = 7;
        }
        break;
    case 7:
    default:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk35E = 0;
            func_09A77750_game_task(o, 0x11);
            r = 1;
        }
        break;
    }
    return r != 0;
}

}
