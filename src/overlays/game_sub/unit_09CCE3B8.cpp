/* unit_09CCE3B8: 0x09CCE3B8-0x09CCE818, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCE3B8_game_sub.
 * C++ (pointer to member). Counts +0x46 up to the limit at +2 of the
 * header at +0x34, then stores the PMF constant {0, 0x14, 0}
 * (D_09CF9248_game_sub + D_09CF9250_game_sub, 12 bytes of the unit's .data)
 * at +0x1C if __ptmf_test accepts it. Otherwise runs two small random state
 * machines (+0x39/+0x3A by a jump table, jtbl_09CFB548_game_sub, 8 words;
 * +0x42/+0x44) that turn the angles at +0x3C/+0x3E, then moves the position
 * at +0x60 by the vector at +0x50 turned by the angles (+0x3C, +0x3E, +0x40).
 * Field names are hypotheses.
 */
#include "unk_main.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Hdr {
    char pad0[2];
    u16 n;              /* 0x02 */
} Hdr;

typedef struct Obj {
    char pad0[0x1C];
    PMF pmf;            /* 0x1C */
    char pad28[0x34 - 0x28];
    Hdr *hdr;           /* 0x34 */
    char pad38;
    u8 b39;             /* 0x39 */
    u8 b3A;             /* 0x3A */
    char pad3B;
    u16 az;             /* 0x3C */
    u16 ay;             /* 0x3E */
    u16 ax;             /* 0x40 */
    u16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    u16 h46;            /* 0x46 */
    char pad48[8];
    Vec v50;            /* 0x50 */
    Vec pos;            /* 0x60 */
} Obj;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void set_pm(Obj *o) {
    PMF pm = &C::v3;
    if (pm) {
        o->pmf = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(u32)(x) / 65536.0f / 360.0f))

void func_09CCE3B8_game_sub(Obj *o) {
    Vec t;
    Mtx m;

    o->h46++;
    if (o->h46 >= o->hdr->n) {
        set_pm(o);
        return;
    }
    switch (o->b39) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
        o->b39 = func_088900C4(D_08A631A0, 1) & 7;
        if (o->b39 > 5) {
            o->b3A = (func_088900C4(D_08A631A0, 1) & 0xF) + 10;
        }
        break;
    case 6:
        o->b3A--;
        o->ay -= 0x20;
        if (o->b3A <= 0) {
            o->b39 = 0;
        }
        break;
    case 7:
        o->b3A--;
        o->ay += 0x20;
        if (o->b3A <= 0) {
            o->b39 = 0;
        }
        break;
    }
    switch (o->h42) {
    case 0:
    case 1:
        if (--o->h44 < 0) {
            o->h42 = func_088900C4(D_08A631A0, 1) & 3;
            if (o->h42 > 1) {
                o->h44 = (func_088900C4(D_08A631A0, 1) & 7) + 3;
            } else {
                o->h44 = 0;
            }
        }
        break;
    case 2:
        if (o->az > -0x1000) {
            o->az -= 0x60;
        }
        o->h42 = 0;
        break;
    case 3:
        if (o->az < 0) {
            o->ay += 0x600;
        }
        o->h42 = 0;
        break;
    }
    mtx_identity(&m);
    mtx_euler(&m, ANG(o->az), ANG(o->ay), ANG(o->ax));
    vec_xform(&o->v50, &m, &t);
    vec_add(&o->pos, &t);
}

}
