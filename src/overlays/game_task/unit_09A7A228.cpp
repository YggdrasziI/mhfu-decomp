/* unit_09A7A228: 0x09A7A228-0x09A7AC08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A7A228_game_task.
 */
#include "unk_objects.h"
#include "unk_ground.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* func_09A7A228_game_task: twelve-step state machine on the byte at
 * +0x120C (jump table). Names and structures are hypotheses read from the
 * code.
 *
 * Speed setting. Owns the jump table 0x09C0C590 (12 words). The 0.0f kept
 * in $f2 from the prologue is a function-level local used by case 0 and
 * case 10 only (cases 1 and 3 store a literal 0.0f). Stack slots: the
 * horizontal distance and the angle conversion are inline helpers (their
 * locals go below the function's), mtx_euler is reached through one more
 * inline level so its float slots sit below the distance results.
 */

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

static inline f32 dist_xz(Vec *p, Vec *q) {
    Vec a;
    Vec b;
    vec_copy(&a, p);
    vec_copy(&b, q);
    a.y = 0.0f;
    b.y = 0.0f;
    return vec_dist(&a, &b);
}

static inline f32 dist_xz_y(Vec *p, Vec *q, f32 y) {
    Vec a;
    Vec b;
    vec_copy(&a, p);
    vec_copy(&b, q);
    a.y = y;
    b.y = y;
    return vec_dist(&a, &b);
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

static inline f32 a2r(s32 a) {
    return 9.58738e-5f * (f32)(s32)(u16)a;
}

static inline void mtx_euler2(Mtx *m, float x, float y, float z) {
    mtx_euler(m, x, y, z);
}

static inline void mtx_rot(Mtx *m, s32 x, s32 y, s32 z) {
    Vec fv;
    fv.x = a2r(x);
    fv.y = a2r(y);
    fv.z = a2r(z);
    fv.w = 0.0f;
    mtx_identity(m);
    mtx_euler2(m, fv.x, fv.y, fv.z);
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;

extern void func_09A75930_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A77750_game_task(Unk09A652A0 *, u8);
extern void func_09A87030_game_task(Unk09A652A0 *);
extern void func_09A85BD8_game_task(Unk09A652A0 *);
extern void func_09A85718_game_task(Unk09A652A0 *);
extern s32 func_09A85200_game_task(Unk09A652A0 *, Vec *, s32, u8);
extern u8 func_09A872D8_game_task(Unk09A652A0 *);
extern s32 func_09C3E598(Unk09D1A060 *, Unk09A652A0 *, char *, char *, f32 *, char *, s32 *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09C60E48(Unk09A652A0 *, s32, u8, Vec *, f32);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, s32, f32);

void func_09A7A228_game_task(Unk09A652A0 *o) {
    f32 zero = 0.0f;

    switch (o->unk120C) {
    case 0: {
        if (dist_xz_y((Vec *)&o->unk200, (Vec *)&o->unk1214->unk200, zero) <= 190.0f) {
            func_09A75930_game_task(o, 0x418, 4, 0);
            o->unk35E = 30000;
            func_09A87030_game_task(o);
            func_09A85BD8_game_task(o);
            o->unk120C = 9;
        } else if ((s32)((o->unk4 & 2) != 0) == 1) {
            func_09A75930_game_task(o, 0x3F7, 4, 0);
            o->unk120C = 1;
        } else {
            o->unk35E = 30000;
            o->unk2BA = 30000;
            o->unk276 = 1;
            o->unk13C9 = 0;
            o->unk13CA = 0;
            o->unk111C |= 0x200;
            o->unk111C |= 0x400;
            o->unk120C = 3;
        }
        o->unk15FC = 0;
        break;
    }
    case 1: {
        func_09A85200_game_task(o, (Vec *)&o->unk1214->unk200, (s32)(1536.0f * o->unk11D0), 0);
        if (dist_xz((Vec *)&o->unk200, (Vec *)&o->unk1214->unk200) <= 190.0f) {
            func_09A75930_game_task(o, 0x418, 4, 0);
            o->unk35E = 30000;
            func_09A87030_game_task(o);
            func_09A85BD8_game_task(o);
            o->unk120C = 9;
        } else if (o->unk13B4 == 90) {
            func_09A75930_game_task(o, 0x3F9, 4, 0);
            o->unk35E = 30000;
            o->unk2BA = 30000;
            o->unk120C = 2;
        }
        break;
    }
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk276 = 1;
        o->unk13C9 = 0;
        o->unk13CA = 0;
        o->unk111C |= 0x200;
        o->unk111C |= 0x400;
        o->unk120C = 3;
        break;
    case 3: {
        Vec in;
        Vec out;
        IVec ang;
        Mtx m;
        s32 res;
        Vec *pp;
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
        mtx_rot(&m, ang.x, ang.y, ang.z);
        in.x = 0.0f;
        in.y = 0.0f;
        in.z = 40.0f * o->unk11D0;
        vec_xform(&in, &m, &out);
        o->unk240 = out.x;
        o->unk248 = out.z;
        pp = (Vec *)&o->unk1214->unk200;
        if (!(dist_xz((Vec *)&o->unk200, pp) <= 190.0f)) {
            break;
        }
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
        func_09C3E598(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, &res);
        if (res == 0) {
            o->unk13CA = 0;
            break;
        }
        if (res >= 2) {
            o->unk200 = o->unk1214->unk200;
            o->unk204 = o->unk1214->unk204;
            o->unk208 = o->unk1214->unk208;
            o->unk210 = o->unk200;
            o->unk214 = o->unk204;
            o->unk218 = o->unk208;
            o->unk21C = o->unk20C;
            func_09C3E598(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
        } else if (o->unk1214->unk2CC - o->unk2CC >= 150.0f) {
            o->unk200 = o->unk1214->unk200;
            o->unk204 = o->unk1214->unk204;
            o->unk208 = o->unk1214->unk208;
            o->unk210 = o->unk200;
            o->unk214 = o->unk204;
            o->unk218 = o->unk208;
            o->unk21C = o->unk20C;
            func_09C3E598(D_09D1A060, o, (char *)(Vec *)&o->unk200, (char *)&o->unk290, &o->unk2CC, (char *)&o->unk2A0, 0);
        }
        o->unk204 = o->unk2CC - 78.0f;
        o->unk13CB = 0;
        o->unk13CA = 0;
        o->unk244 = 0.0f;
        o->unk254 = 0.0f;
        o->unk120C = 4;
        break;
    }
    case 4:
        o->unk244 = 28.0f;
        o->unk254 = -2.0f;
        func_09A75930_game_task(o, 0x44C, 0, 0);
        o->unk276 = 0;
        o->unk111C &= ~0x200;
        o->unk111C &= ~0x400;
        o->unk13C9 = 1;
        o->unk280 = 2;
        o->unk120C = 5;
        break;
    case 5:
        if (func_08864408(&o->unk80, 0, 28.0f)) {
            o->unk13CB = 1;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk254 = -5.0f;
        o->unk2BA = 0;
        o->unk13CA = 1;
        o->unk280 = 0;
        func_09A75930_game_task(o, 0x44D, 0, 0);
        o->unk120C = 6;
        break;
    case 6:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44E, 4, 0);
        o->unk120C = 7;
        break;
    case 7:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x44F, 0, 0);
        o->unk120C = 8;
        break;
    case 8:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09A75930_game_task(o, 0x418, 4, 0);
        func_09A87030_game_task(o);
        func_09A85BD8_game_task(o);
        o->unk120C = 9;
        break;
    case 9:
        if (func_08864408(&o->unk80, 0, 60.0f)) {
            func_09A85200_game_task(o, (Vec *)&o->unk1214->unk200, (s32)(1536.0f * o->unk11D0), 1);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        o->unk1F4 = (o->unk1F4 - 0x4000) & 0xFFFF;
        func_09A75930_game_task(o, 0x431, 0, 0);
        o->unk120C = 10;
        break;
    case 10: {
        Vec v;
        u16 k;
        v.x = zero;
        v.y = 10.0f * o->unk220;
        v.z = zero;
        k = D_089CC438->unk1C % 90;
        if (k == 0 || k == 10 || k == 20) {
            func_09C60E48(o, 4, 10, &v, 0.6f * o->unk220);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        if (++o->unk15FC == 1) {
            func_09C60CA0(o, 0, 0, 10, 0, 4.0f);
            ((Unk09A652A0 *)o)->vfunc_68(o->unk41E);
        }
        if (++o->unk15FC < 3) {
            func_09A75930_game_task(o, o->unk324, 0, 0);
            break;
        }
        func_09A75930_game_task(o, 0x417, 0, 0);
        o->unk1F4 = (o->unk1F4 + 0x4000) & 0xFFFF;
        o->unk120C = 11;
        break;
    }
    case 11:
    default:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk35E = 0;
            func_09A77750_game_task(o, 0x11);
        }
        break;
    }
}

}
