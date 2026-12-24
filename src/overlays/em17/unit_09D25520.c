/* unit_09D25520: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25520_em17.
 */
#include "unk_nodes.h"
#include "unk_game.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 10,
 * jump table jtbl_09D32310_em17), timer at +0x414. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0x9C - 0x80]; /* 0x80 */
    f32 f9C; /* 0x9C */
    char pad0A0[0xBC - 0xA0];
    u16 hBC; /* 0xBC */
    char pad0BE[0xFC - 0xBE];
    u16 hFC; /* 0xFC */
    char pad0FE[0x1D5 - 0xFE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    s32 w1F8; /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x35E - 0x281];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0; /* 0x4B0 */
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x5D0 - 0x4B5];
    Vec tgt; /* 0x5D0 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AD8638(Obj *);
extern u16 func_09AC8AF0(Obj *, Vec *, Vec *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_09AC5520(Obj *, s32, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern u8 func_08865BAC(Obj *);
extern void func_08865F24(Obj *, Vec *, s16);
extern void func_09C91548(Obj *, s32);
extern void func_09C58D68(f32, Obj *, s32, s32, s32, Vec *);
extern void func_09C6F4B8(f32, Vec *, s32);
extern void func_09B63E40(Unk09C18FD0 *, Obj *, s32, s32, s32, s32, s32, s32);
extern void func_09C8A430(f32, Obj *, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D1E7B8_em17(Obj *);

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

static inline s32 window(Obj *o, f32 a, f32 b) {
    s32 r;
    if (func_08864408(a, o->sub80, 0) != 0 && func_08864408(b, o->sub80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09D25520_em17(Obj *o) {
    Vec v;
    f32 d;

    o->b4B4 = 5;
    o->h35E = 5;
    switch (o->state) {
    case 0:
        func_09AD8638(o);
        o->state++;
        o->flags410 &= ~2;
        o->b280 = 0;
        o->pos.x = 9840.0f;
        o->pos.y = 2.0f;
        o->pos.z = 13000.0f;
        o->tgt.x = 10740.0f;
        o->tgt.y = 2.0f;
        o->tgt.z = 14275.0f;
        o->w1F0 = 0;
        o->w1F4 = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->w1F8 = 0;
        func_09AC5228(o, 1, 0, 0);
        o->timer = 0x128;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 0x12C;
            func_09AC5520(o, 0x3EA, 0, 0, 0);
            func_09AC5520(o, 0x4C9, 0, 0, 1);
            func_09AC5520(o, 0x57A, 0, 0, 2);
        }
        break;
    case 2:
        if ((s32)((o->hFC & 1) != 0) == 0) {
            func_09AC5520(o, 0x4C9, 0, 0, 1);
        }
        d = dist_xz(&o->pos, &o->tgt);
        if (--o->timer <= 0 || d <= 200.0f) {
            o->state++;
            func_09AC5228(o, 0x68, 0, 0);
        }
        break;
    case 3:
        if (func_08864348(68.0f, o->sub80, 0) || func_08864348(94.0f, o->sub80, 0) || func_08864348(204.0f, o->sub80, 0)) {
            if (func_08865BAC(o) != 0) {
                func_09C91548(o, 1);
                func_08865F24(o, &v, 0x24);
                func_09C58D68(1.0f, o, 0, 9, 0, &v);
                func_09C6F4B8(4.0f, &v, 0x14);
            }
        }
        if (func_08864348(250.0f, o->sub80, 0)) {
            o->state++;
            func_09AC5228(o, 0x68, 0, 0x50);
        }
        break;
    case 4:
        if (func_08864348(68.0f, o->sub80, 0) || func_08864348(94.0f, o->sub80, 0) || func_08864348(204.0f, o->sub80, 0)) {
            if (func_08865BAC(o) != 0) {
                func_09C91548(o, 1);
                func_08865F24(o, &v, 0x24);
                func_09C58D68(1.0f, o, 0, 9, 0, &v);
                func_09C6F4B8(4.0f, &v, 0x14);
            }
        }
        if (func_08864348(400.0f, o->sub80, 0)) {
            o->state++;
            func_09AC5520(o, 0x3E9, 0, 0, 0);
            func_09AC5520(o, 0x4C9, 0, 0, 1);
            func_09AC5520(o, 0x579, 0, 0, 2);
        }
        break;
    case 5:
        if ((s32)((o->hFC & 1) != 0) == 0) {
            o->state++;
            o->w1F4 -= 0x4000;
            func_09AC5228(o, 5, 0, 0);
        }
        break;
    case 6:
        o->w1F4 -= (u32)(o->f4B0 * (16384.0f / (o->f9C / 2.0f)));
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x6E, 0, 0);
            o->timer = 4;
        }
        break;
    case 7:
        if (func_08864348(136.0f, o->sub80, 0)) {
            o->state++;
            func_09B63E40(D_09C18FD0, o, 0x22, 4, 1, 0, 0, 0x37);
        }
        break;
    case 8:
        if (window(o, 64.0f, 88.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, o, 0x1A, 0);
        }
        if (window(o, 208.0f, 268.0f) && (D_089CC438->unk1C & 3) == 0) {
            func_09C8A430(1.0f, o, 0x1A, 1);
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            if (--o->timer <= 0) {
                o->flags410 &= ~2;
                o->state++;
                func_09AC5228(o, 0x72, 0, 0);
            }
        }
        break;
    case 9:
        if ((s32)((o->hFC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 1, 0, 0);
        }
        break;
    case 10:
        if (func_0884FB38(D_089CC438, 0x151) == 1) {
            o->b4B4 = 0;
            o->h35E = 0;
            func_09D1E7B8_em17(o);
        }
        break;
    }
}
