/* unit_09AFE1F0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFE1F0_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E200 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_main.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

struct Obj : C {
    s32 flags;          /* 0x04 */
    s32 w08;            /* 0x08 */
    s32 w0C;            /* 0x0C */
    char pad10[0xC];
    PMF pm;             /* 0x1C */
    char pad28[4];
    char *mdl;          /* 0x2C */
    char *w30;          /* 0x30 */
    char *owner;        /* 0x34 */
    u8 kind;            /* 0x38 */
    u8 idx;             /* 0x39 */
    s16 part;           /* 0x3A */
    u16 frame;          /* 0x3C */
    u16 h3E;            /* 0x3E */
    u16 h40;            /* 0x40 */
    char pad42[2];
    s32 w44;            /* 0x44 */
    f32 scale;          /* 0x48 */
    char pad4C[4];
    Vec pos;            /* 0x50 */
    Vec ang;            /* 0x60 */
    Vec spin;           /* 0x70 */
    u8 col[4];          /* 0x80 */
};

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define DEG(x) (6.2831855f * ((f32)(x) / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

extern "C" {

extern Unk08A631A0 *D_08A631A0;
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

static inline void set_pm(Obj *o) {
    PMF pm = &C::v4;

    if (pm) {
        o->pm = pm;
    }
}

void func_09AFE1F0_lobby_task(Obj *o) {
    o->frame = 0;
    *(s32 *)o->col = -1;
    switch (o->kind) {
    case 0:
        o->h3E = 10;
        o->h40 = 30;
        vec_set(&o->pos, 11728.0f, 500.0f, 11106.0f, 0.0f);
        break;
    case 1:
        o->h3E = 1;
        o->h40 = 4;
        vec_set(&o->pos, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 2:
        o->h3E = 1;
        o->h40 = 4;
        vec_set(&o->pos, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 3:
        o->h3E = 1;
        o->h40 = 6;
        vec_set(&o->pos, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 4:
        o->h3E = 6;
        o->h40 = 8;
        vec_set(&o->pos, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 5:
        o->h3E = 25;
        o->h40 = 30;
        vec_set(&o->pos, 11728.0f, 86.0f, 11106.0f, 0.0f);
        break;
    case 10:
        vec_set(&o->pos, 11728.0f, 500.0f, 11106.0f, 0.0f);
        o->pos.x += (f32)((u16)RND() % 600 - 300);
        o->pos.y += (f32)((u16)RND() % 200 - 100);
        o->pos.z += (f32)((u16)RND() % 600 - 300);
        if (o->part == 23) {
            o->scale = 0.1f * (2.0f + 0.1f * (f32)((u16)RND() % 10));
            o->col[2] = 0;
            o->col[1] = 0;
            o->col[0] = 0;
        } else {
            o->scale = 1.0f + 0.1f * (f32)((u16)RND() & 7);
        }
        o->ang.x = ANG(RND());
        o->ang.y = ANG(RND());
        o->ang.z = ANG(RND());
        o->spin.x = DEG((u16)RND() & 2);
        o->spin.y = DEG((u16)RND() & 2);
        o->spin.z = DEG((u16)RND() & 2);
        o->w44 = 0;
        break;
    }
    o->v4();
    set_pm(o);
}

}
