/* unit_09D29870: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29870_em54.
 */
#include "unk_game.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 9,
 * jump table jtbl_09D432D0_em54), timer at +0x414. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x49];
    u8 b49; /* 0x49 */
} Sub;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 ang[3]; /* 0x1F0 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x240 - 0x210];
    Vec vel; /* 0x240 */
    char pad250[0x280 - 0x250];
    u8 b280; /* 0x280 */
    char pad281[0x35E - 0x281];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x5D0 - 0x4B5];
    Vec tgt; /* 0x5D0 */
    char pad5E0[0x790 - 0x5E0];
    Sub sub790; /* 0x790 */
} Obj;

extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8CF8(Obj *, s32 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D211F8_em54(Obj *, s32, s32);
extern void func_08865E64(Obj *);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern void func_09D208F0_em54(Obj *, u8);
extern u8 func_09D20B80_em54(Obj *);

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

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D29870_em54(Obj *o) {
    f32 d;
    Sub *s = &o->sub790;

    o->b4B4 = 5;
    o->h35E = 5;
    switch (o->state) {
    case 0:
        o->state++;
        func_09AD8638(o);
        o->flags410 &= ~2;
        o->b280 = 2;
        func_09AC5228(o, 0xC, 0, 0);
        s->b49 = 0;
        func_08865E40(o);
        o->vel.z = 80.0f;
        o->pos.x = 7146.0f;
        o->pos.y = 2000.0f;
        o->pos.z = 11034.0f;
        o->ang[1] = 0x5800;
        o->tgt.x = 9740.0f;
        o->tgt.y = 2000.0f;
        o->tgt.z = 9360.0f;
        o->timer = 0xB4;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 0x12C;
        }
        break;
    case 2:
        func_09AC8CF8(o, o->ang);
        d = dist_xz(&o->pos, &o->tgt);
        if (--o->timer <= 0 || d <= 100.0f) {
            o->state++;
            o->pos.x = 9740.0f;
            o->pos.y = 2000.0f;
            o->pos.z = 9360.0f;
            o->ang[1] = 0x3000;
            o->tgt.x = 13806.0f;
            o->tgt.y = 2000.0f;
            o->tgt.z = 11045.0f;
            o->timer = 0x12C;
        }
        break;
    case 3:
        func_09AC8CF8(o, o->ang);
        d = dist_xz(&o->pos, &o->tgt);
        if (--o->timer <= 0 || d <= 100.0f) {
            o->state++;
            func_09AC5228(o, 0xB, 0, 0);
            o->pos.x = 13917.0f;
            o->pos.y = 2000.0f;
            o->pos.z = 10375.0f;
            o->ang[1] = 0xB000;
            func_08865E40(o);
            o->vel.y = -10.0f;
        }
        break;
    case 4:
        func_09AC8CF8(o, o->ang);
        if (o->pos.y <= 500.0f) {
            o->state++;
            func_09AC5228(o, 0xB, 0, 0);
            o->pos.x = 13917.0f;
            o->pos.y = 2000.0f;
            o->pos.z = 10375.0f;
            o->ang[1] = 0xB000;
            func_08865E40(o);
            o->vel.y = -10.0f;
        }
        break;
    case 5:
        func_09AC8CF8(o, o->ang);
        if (o->pos.y <= 500.0f) {
            o->state++;
            func_09AC5228(o, 0xD, 0, 0);
            func_09D208F0_em54(o, 1);
            o->pos.x = 13690.0f;
            o->pos.y = 200.0f;
            o->pos.z = 10845.0f;
            o->ang[1] = 0xB000;
        }
        break;
    case 6:
        func_09D20B80_em54(o);
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            o->vel.x = 0.0f;
            o->vel.y = 0.0f;
            func_08865E64(o);
            o->vel.z = 80.0f;
            func_09AC5228(o, 0xC, 0, 0);
            o->ang[1] = 0xA400;
            o->tgt.x = 8488.0f;
            o->tgt.y = 200.0f;
            o->tgt.z = 9339.0f;
            o->ang[1] = func_09AC8AF0(o, &o->pos, &o->tgt);
            o->timer = 0x12C;
        }
        break;
    case 7:
        func_09AC8CF8(o, o->ang);
        d = dist_xz(&o->pos, &o->tgt);
        if (--o->timer <= 0 || d <= 100.0f) {
            o->state++;
            func_09AC5228(o, 0xE, 0, 0);
            func_09D208F0_em54(o, 2);
        }
        break;
    case 8:
        func_09D20B80_em54(o);
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0xB, 0, 0);
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x148) == 1) {
            o->b4B4 = 0;
            o->h35E = 0;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}
