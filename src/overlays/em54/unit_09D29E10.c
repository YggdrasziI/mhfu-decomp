#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D29E10: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29E10_em54.
 */
/* Scripted sequence, close to func_09D25938_em15
 * (src/overlays/em15/unit_09D25938.c): state machine on the byte at +0x1D5
 * (states 0 to 6, jump table jtbl_09D432F8_em54), timer at +0x414. */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 pos[3]; /* 0x200 */
    char pad20C[0x280 - 0x20C];
    u8 b280; /* 0x280 */
    char pad281[0x35E - 0x281];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
} Obj;

extern Unk089CC438 *D_089CC438;

extern void func_09AD8638(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_08865E40(Obj *);
extern u8 func_08864348(f32, char *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_09CB03F0(Obj *, u8);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D211F8_em54(Obj *, s32, s32);

void func_09D29E10_em54(Obj *o) {
    u8 st;

    o->b4B4 = 5;
    o->h35E = 5;
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        func_09AD8638(o);
        o->w410 &= ~2;
        o->b280 = 0;
        func_09AC5228(o, 0x26, 0, 0);
        o->timer = 0xB4;
        func_08865E40(o);
        o->pos[0] = 11600.0f;
        o->pos[1] = -20.0f;
        o->pos[2] = 13000.0f;
        o->w1F4 = 0x6800;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            o->timer = 2;
        }
        break;
    case 2:
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        if (--o->timer <= 0) {
            o->state++;
            func_09AC5228(o, 0x27, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state = st + 1;
            func_09AC5228(o, 0x3B, 0, 0);
            o->timer = 2;
            o->pos[0] = 10018.0f;
            o->pos[1] = 0.0f;
            o->pos[2] = 11470.0f;
            o->w1F4 = 0xB000;
        }
        break;
    case 4:
        if (func_08864348(56.0f, o->sub80, 0)) {
            func_09CB03F0(o, 0);
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            if (--o->timer <= 0) {
                o->state++;
                func_09AC5228(o, 0x3C, 0, 0x64);
            }
        }
        break;
    case 5:
        if (func_08864408(230.0f, o->sub80, 0)) {
            o->state++;
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x152) == 1) {
            o->state++;
            o->b4B4 = 0;
            o->h35E = 0;
            func_09D211F8_em54(o, 0, 0);
        }
        break;
    }
}
