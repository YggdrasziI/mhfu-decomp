/* unit_09D64860: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D64860_stage210.
 */
/* func_09D64860_stage210: picks a random grid cell (0x36/0x37) and puts the
 * object above it (y = -46), timer 0xE000, speed 15, next phase.
 * Structure is a hypothesis read from the code.
 */
#include "unk_main.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Self {
    char pad0[0x34];
    u8 phase;  /* 0x34 */
    u8 mode;   /* 0x35 */
    u8 cx;     /* 0x36 */
    u8 cz;     /* 0x37 */
    u16 ang;   /* 0x38 */
    u16 timer; /* 0x3A */
    f32 speed; /* 0x3C */
    f32 x;     /* 0x40 */
    f32 y;     /* 0x44 */
    f32 z;     /* 0x48 */
} Self;

extern Unk08A631A0 *D_08A631A0[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09D64860_stage210(Self *s) {
    s->ang = 0;
    s->cz = func_088900C4(D_08A631A0[0], 1) & 7;
    s->cx = func_088900C4(D_08A631A0[0], 1) & 3;
    s->x = 5100.0f + 500.0f * (f32)(u32)s->cx;
    s->y = -46.0f;
    s->z = 5000.0f + 500.0f * (f32)(u32)s->cz;
    s->timer = 0xE000;
    s->speed = 15.0f;
    s->phase++;
}
