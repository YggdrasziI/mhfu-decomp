#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D25938: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25938_em15.
 */
/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 9,
 * jump table jtbl_09D31B78_em15), timer at +0x414. Names are hypotheses. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    s32 w1F8; /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x2CC - 0x281];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x5D0 - 0x4B5];
    Vec tgt; /* 0x5D0 */
} Obj;

extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(Obj *);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1E608_em15(Obj *, u8);
extern u8 func_09D1EB18_em15(Obj *);
extern void func_09D1EBE8_em15(Obj *);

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

void func_09D25938_em15(Obj *o) {
    u8 st;
    f32 d;

    o->b4B4 = 5;
    o->h35E = 5;
    st = o->state;
    switch (st) {
    case 0:
        func_09AD8638(o);
        o->state++;
        o->b280 = 0;
        o->pos.x = 12220.0f;
        o->pos.y = 0.0f;
        o->pos.z = 10119.0f;
        o->tgt.x = 9290.0f;
        o->tgt.y = 0.0f;
        o->tgt.z = 10238.0f;
        o->w1F0 = 0;
        o->w1F4 = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->w1F8 = 0;
        func_09AC5228(o, 1, 0, 0);
        o->timer = 0xB4;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 0x12C;
            func_09AC5228(o, 3, 0, 0);
        }
        break;
    case 2:
        d = dist_xz(&o->pos, &o->tgt);
        if (--o->timer <= 0 || d <= 200.0f) {
            o->state++;
            o->w1F4 = 0x1800;
            func_09AC5228(o, 0x69, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(246.0f, o->sub80, 0)) {
            o->state++;
            func_09AC5228(o, 0x6A, 0, 0);
            func_09D1E608_em15(o, 0xE);
            o->b280 = 0;
        }
        break;
    case 4:
        if (func_08864348(78.0f, o->sub80, 0)) {
            o->state++;
            o->b280 = 2;
            func_09D1EB18_em15(o);
        }
        break;
    case 5:
        if (func_09D1EB18_em15(o) != 0) {
            if (o->pos.y <= o->f2CC) {
                o->state++;
                o->b280 = 0;
                o->pos.x = 9700.0f;
                o->pos.y = 0.0f;
                o->pos.z = 10855.0f;
                func_09AC5228(o, 0x6B, 0, 0);
            }
        }
        break;
    case 6:
        if (func_08864348(150.0f, o->sub80, 0)) {
            o->state++;
            func_09AC5228(o, 0x72, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state = st + 1;
            func_09AC5228(o, 0x73, 0, 0);
        }
        break;
    case 8:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state = st + 1;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 9:
        if (func_0884FB38(D_089CC438, 0x149) == 1) {
            o->state++;
            func_09D1EBE8_em15(o);
        }
        break;
    }
}
