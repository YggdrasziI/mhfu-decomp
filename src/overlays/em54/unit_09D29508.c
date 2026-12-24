/* unit_09D29508: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29508_em54.
 */
#include "unk_nodes.h"
#include "unk_game.h"

/* Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 8,
 * jump table jtbl_09D432A8_em54), timer at +0x414. Names are hypotheses. */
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
extern Unk09C18FD0 *D_09C18FD0;

extern void func_09AD8638(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern void func_09AC8CF8(Obj *, s32 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D211F8_em54(Obj *, s32, s32);
extern void func_09AC8EE0(Obj *, s32, s32, s32);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09B658B8(Unk09C18FD0 *, Obj *, s32, s32, s32, s32);
extern void func_09D2E338_em54(Obj *);

void func_09D29508_em54(Obj *o) {
    Sub *s = &o->sub790;

    o->b4B4 = 5;
    o->h35E = 5;
    switch (o->state) {
    case 0:
        o->state++;
        func_09AD8638(o);
        o->flags410 &= ~2;
        o->b280 = 2;
        func_09AC5228(o, 0xB, 0, 0);
        o->timer = 0xC8;
        s->b49 = 0;
        func_08865E40(o);
        o->vel.y = -10.0f;
        o->pos.x = 9329.0f;
        o->pos.y = 3000.0f;
        o->pos.z = 9973.0f;
        o->ang[1] = 0xFC00;
        o->tgt.x = 9329.0f;
        o->tgt.y = 100.0f;
        o->tgt.z = 9973.0f;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
        }
        break;
    case 2:
        func_09AC8CF8(o, o->ang);
        if (o->pos.y <= o->tgt.y) {
            o->state++;
            o->timer = 0xAA;
            o->pos.x = 9329.0f;
            o->pos.y = 100.0f;
            o->pos.z = 9973.0f;
            o->ang[1] = 0xFC00;
        }
        break;
    case 3:
        if (--o->timer <= 0) {
            o->state++;
            func_09AC8EE0(o, 0x11, 0, 0);
            o->pos.x = 9329.0f;
            o->pos.y = 0.0f;
            o->pos.z = 9973.0f;
            o->ang[1] = 0xFC00;
        }
        break;
    case 4:
        if (func_08864408(146.0f, o->sub80, 0)) {
            o->state++;
            func_09AC8EE0(o, 0x3C, 0, 0);
            o->b280 = 0;
        }
        break;
    case 5:
        if (func_08864348(36.0f, o->sub80, 0)) {
            func_09D2E338_em54(o);
        }
        if (func_08864408(200.0f, o->sub80, 0)) {
            o->state++;
            func_09AC8EE0(o, 0x2F, 0, 0);
        }
        break;
    case 6:
        if (func_08864348(104.0f, o->sub80, 0)) {
            func_09B658B8(D_09C18FD0, o, 0xF, 0, 0, 0);
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x30, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 0x1F, 0, 0);
        }
        break;
    case 8:
        if (func_0884FB38(D_089CC438, 0x150) == 1) {
            o->state++;
            o->b4B4 = 0;
            o->h35E = 0;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}
