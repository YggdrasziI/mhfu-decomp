/* unit_09CC8A48: 0x09CC8A48-0x09CC90F8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC8A48_game_sub.
 */
#include "unk_main.h"

/* unit_09CC8A48: func_09CC8A48_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Owns a constant pointer to a VIRTUAL member ({0, 0x14, 0}, 12 bytes of the
 * unit's .data at 0x09CF8FF8), stored at +0x1C when the position at +0x40
 * leaves the box of the record at +0x34. Then drifts randomly: speeds at
 * +0x38 / +0x3C, a vertical state machine (+0x5A) and a turn state machine
 * (+0x5B), rotates the speed vector about Y by the angle at +0x54 and adds
 * it to the position. C is a placeholder class; meanings are hypotheses.
 * Matching notes: each int-to-float quotient is a local converted first and
 * divided in a second statement (`r = (f32)n; r /= K;`), which sets the float
 * registers of the conversion and of the divisor. The PMF constant is split by
 * splat into D_09CF8FF8_game_sub (8 bytes) and D_09CF9000_game_sub (4 bytes).
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
};
typedef void (C::*PMF)();

typedef struct Box {
    Vec lo;
    Vec hi;
} Box;

typedef struct Obj {
    char pad0[0x1C];
    PMF pm;             /* 0x1C */
    char pad28[0xC];
    Box *box;           /* 0x34 */
    f32 vx;             /* 0x38 */
    f32 vz;             /* 0x3C */
    Vec pos;            /* 0x40 */
    u16 h50;            /* 0x50 */
    u16 h52;            /* 0x52 */
    u16 h54;            /* 0x54 */
    u16 h56;            /* 0x56 */
    u16 h58;            /* 0x58 */
    u8 b5A;             /* 0x5A */
    u8 b5B;             /* 0x5B */
} Obj;

extern Unk08A631A0 *D_08A631A0;

extern "C" {
extern u16 func_088900C4(Unk08A631A0 *, s32);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline f32 vabs(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

void func_09CC8A48_game_sub(Obj *o) {
    Vec v;
    s16 t;
    s16 step;

    if (o->pos.x < o->box->lo.x || o->box->hi.x < o->pos.x ||
        o->pos.y < o->box->lo.y || o->box->hi.y < o->pos.y ||
        o->pos.z < o->box->lo.z || o->box->hi.z < o->pos.z) {
        PMF pm = &C::v3;
        if (pm) {
            o->pm = pm;
        }
    }
    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);

    switch ((u16)(func_088900C4(D_08A631A0, 1) % 5)) {
    case 0:
        break;
    case 1:
        if (o->vz < 4.0f) {
            o->vz += 0.15f;
        }
        break;
    case 2:
        o->vz -= 0.15f;
        if (o->vz < 0.0f) {
            o->vz = 0.0f;
        }
        break;
    case 3:
        if (o->vz < 4.0f) {
            o->vz += 0.2f;
        }
        break;
    case 4:
        o->vz *= 0.5f;
        break;
    }

    switch ((u16)(func_088900C4(D_08A631A0, 1) % 3)) {
    case 0:
        break;
    case 1:
        if (o->vx < 0.8f) {
            o->vx += 0.05f;
        }
        break;
    case 2:
        if (o->vx > -0.8f) {
            o->vx -= 0.05f;
        }
        break;
    }
    v.x = o->vx;
    v.y = 0.0f;
    v.z = o->vz;

    switch (o->b5A) {
    case 0:
        o->b5A++;
        t = func_088900C4(D_08A631A0, 1) % 0x1800;
        o->h50 = func_088900C4(D_08A631A0, 1) % 3 + 2;
        if (o->pos.y < 200.0f) {
            o->h50--;
        } else if (o->pos.y > 300.0f) {
            o->h50++;
        }
        if ((s16)o->h56 >= 0) {
            o->h58 = -0x2000 - t;
        } else {
            o->h58 = t + 0x2000;
        }
        break;
    case 1:
        step = (s16)(o->h58 - (s16)o->h56) / o->h50;
        if (step < 0) {
            f32 r = (f32)(step - 0x300);
            r /= 1600.0f;
            o->pos.y -= 0.6f * (2.5f * r);
        }
        o->h56 += (u16)step;
        o->h50--;
        if (o->h50 <= 0) {
            o->b5A++;
        }
        break;
    case 2:
        o->b5A = 0;
        break;
    }

    switch (o->b5B) {
    case 0:
        o->h52 = func_088900C4(D_08A631A0, 1) % 20 + 10;
        o->b5B = func_088900C4(D_08A631A0, 1) % 3 + 1;
    case 1:
        if (--o->h52 <= 0) {
            o->b5B = 0;
        }
        break;
    case 2:
        if (--o->h52 <= 0) {
            o->b5B = 1;
        }
        o->h54 -= 0x180;
        break;
    case 3:
        if (--o->h52 <= 0) {
            o->b5B = 1;
        }
        o->h54 += 0x180;
        break;
    }

    {
        f32 r = (f32)((s16)vabs((f32)(s16)o->h56) + 0x1000);
        r /= 15000.0f;
        o->pos.y += -2.9f * r;
    }
    rot_yp(&v, 6.2831855f * (360.0f * (f32)o->h54 / 65536.0f / 360.0f));
    o->pos.x += v.x;
    o->pos.y += v.y;
    o->pos.z += v.z;
}
}
