/* unit_09B001F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B001F8_lobby_task.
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
} Vec;

extern Unk08A631A0 *D_08A631A0;
extern char D_09B0E2C0_lobby_task[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AF6878_lobby_task(s32, s32, s32, Vec *, char *);

static inline f32 rnd(f32 r) {
    return (f32)(func_088900C4(D_08A631A0, 1) % (s32)r) - 0.5f * r;
}

void func_09B001F8_lobby_task(char *o) {
    if (*(u16 *)(*(char **)(o + 0x50) + 0x324) == 1) {
        *(s32 *)(o + 4) &= ~1;
        return;
    }
    if (*(u8 *)(o + 0x57) == 1) {
        *(u8 *)(o + 0x57) += 1;
        *(u8 *)(o + 0x58) = func_088900C4(D_08A631A0, 1) % 8 + 4;
    } else if (*(u8 *)(o + 0x57) == 2) {
        if ((*(u8 *)(o + 0x58))-- <= 0) {
            f32 tbl[4] = { 40.0f, 30.0f, 20.0f, 10.0f };
            Vec pos;
            Vec *src;
            f32 dy;

            src = (Vec *)(*(char **)(o + 0x50) + 0x40);
            pos.x = src->x;
            pos.y = src->y;
            pos.z = src->z;
            pos.w = src->w;
            pos.x += rnd(tbl[*(u8 *)(o + 0x56)]);
            dy = rnd(tbl[*(u8 *)(o + 0x56)]);
            dy -= 70.0f;
            pos.y += dy;
            pos.z += rnd(tbl[*(u8 *)(o + 0x56)]);
            func_09AF6878_lobby_task(1, 0x10, *(u8 *)(o + 0x56), &pos, D_09B0E2C0_lobby_task);
            *(u8 *)(o + 0x57) = 1;
        }
    }
}
