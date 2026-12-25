/* unit_09C1B8C0: 0x09C1B8C0-0x09C1BBC8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1B8C0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct { u8 b[3]; } U8x3;
typedef struct { s16 a, b; } S16x2;
typedef struct { f32 a, b; } F32x2;
typedef struct { s8 b[18]; } S8x18;
typedef struct { s8 b[16]; } S8x16;

typedef struct Rec {
    s8 f00;
    u8 f01;
    s8 f02;
    s8 f03;
    s16 f04;
    s8 f06;
    U8x3 f07;
    U8x3 f0A;
    s8 f0D;
    s8 f0E;
    u8 f0F;
    u16 f10;
    S16x2 f12;
    u8 f16;
    f32 f18;
    f32 f1C;
    u16 f20;
    u16 f22;
    u8 f24;
    u8 f25;
    u16 f26;
    u8 f28;
    s8 f29;
    s16 f2A;
    u8 f2C;
    s32 f30;
    F32x2 f34;
    F32x2 f3C;
    U8x3 f44;
    U8x3 f47;
    u8 f4A;
    u8 f4B;
    u8 f4C;
    u8 f4D;
    S8x18 f4E;
    S8x16 f60;
} Rec;

typedef struct {
    s32 state;
    s32 pad;
    Rec e[1];
} Tbl;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 func_09C1F2A0_game_sub(Unk09CFB898 *);
extern u8 func_09C1E2C0_game_sub(Unk09CFB898 *, s32);

s32 func_09C1B8C0_game_sub(Unk09CFB898 *a0, Rec *a1, s32 a2)
{
    Tbl *s = (Tbl *)((char *)D_089CC438 + 0x696F4);
    s32 n = func_09C1F2A0_game_sub(a0);
    s32 i;

    for (i = 0; i < n; i++) {
        if (func_09C1E2C0_game_sub(a0, i) == 0) {
            s->e[i] = *a1;
            s->e[i].f00 = 3;
            s->e[i].f0E = 0;
            s->e[i].f12.a = 0;
            s->e[i].f12.b = 0;
            s->e[i].f10 = 0;
            if (s->state == 0) {
                s->e[i].f00 = 1;
                s->e[i].f0F = 0;
                s->state = 2;
            } else if (a2 == 1) {
                s->e[i].f00 = 1;
                s->e[i].f0F = 1;
                if (s->state == 0) {
                    s->state = 2;
                } else if (s->state != 2) {
                    s->state = 3;
                }
            }
            return 1;
        }
    }
    return 0;
}
}
