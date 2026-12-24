/* unit_09B3E608: 0x09B3E608-0x09B3E918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3E608_game_task, and its jump
 * table jtbl_09C0EE88_game_task (0x09C0EE88, 7 entries + 1 zero word).
 */
#include "unk_game.h"

/* func_09B3E608_game_task: sets +0x4B4 and +0x35E to 5, then steps the byte
 * state at +0x1D5 (states 0 to 6). */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Sub {
    char pad00[0x5E];
    u8 b5E;
} Sub;

/* Placeholder struct; field names are their offsets. */
typedef struct Obj {
    char pad000[0x80];
    char k080[0xBC - 0x80];  /* 0x080 */
    u16 hBC;                 /* 0x0BC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state;                /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0;                /* 0x1F0 */
    s32 w1F4;                /* 0x1F4 */
    s32 w1F8;                /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    s32 f200;                /* 0x200: float bit pattern */
    s32 f204;                /* 0x204 */
    s32 f208;                /* 0x208: float bit pattern */
    char pad20C[0x280 - 0x20C];
    u8 b280;                 /* 0x280 */
    char pad281[0x35E - 0x281];
    u16 h35E;                /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer;               /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0;                /* 0x4B0 */
    u8 b4B4;                 /* 0x4B4 */
    char pad4B5[0x790 - 0x4B5];
    Sub sub;                 /* 0x790 */
} Obj;

extern Unk089CC438 *D_089CC438;

void func_09AD8638_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_08864408(f32, char *, s32);
u8 func_08864348(f32, char *, s32);
u8 func_0884FB38(Unk089CC438 *, s32);
void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);

#define KEY(k) func_08864408(k, o->k080, 0)

static inline s32 in(Obj *o, f32 a, f32 b) {
    if (KEY(a) != 0 && KEY(b) == 0) return 1;
    return 0;
}

void func_09B3E608_game_task(Obj *o) {
    Sub *s;
    s32 t;

    o->b4B4 = 5;
    o->h35E = 5;
    s = &o->sub;
    switch (o->state) {
    case 0:
        func_09AD8638_game_task(o);
        o->state++;
        o->b280 = 0;
        o->f200 = 0x463ED000; /* 12212.0f */
        o->f204 = 0;
        o->f208 = 0x46143000; /* 9484.0f */
        o->w1F0 = 0;
        o->w1F4 = 0x4000;
        o->w1F8 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        o->timer = 180;
        s->b5E = 0;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x39, 0, 0);
        }
        break;
    case 2:
        if (in(o, 4.0f, 26.0f)) {
            o->w1F4 += (u32)(1638.4000244f * o->f4B0);
        }
        if (s->b5E == 0) {
            if (func_08864408(34.0f, o->k080, 0) != 0) {
                s->b5E = 1;
            }
        }
        if ((u8)func_08864348(300.0f, o->k080, 0) != 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x39, 0, 0x96);
        }
        break;
    case 3:
        if ((u8)func_08864348(250.0f, o->k080, 0) != 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x55, 0, 0);
            s->b5E = 0;
        }
        break;
    case 4:
        if ((s32)((o->hBC & 1) != 0) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 0x34, 0, 0);
        break;
    case 5:
        if ((s32)((o->hBC & 1) != 0) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 1, 0, 0);
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x147) == 1) {
            o->state++;
            func_09B31A10_game_task(o, 0, 0);
        }
        break;
    }
}
