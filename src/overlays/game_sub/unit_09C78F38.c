/* func_09C78F38_game_sub (game_sub.ovl, ULES01213) */
#include "unk_main.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Src {
    char pad0[0x3C];
    f32 scale;
} Src;

typedef struct Dst {
    f32 x;
    f32 y;
    f32 z;
    char pad0C[4];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[0x4];
    struct Unk09D19760_19BC0 *node; /* 0x20 */
    char pad24[0xC];
    s16 h30;
} Dst;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 D_09CEB7F8_game_sub[];
extern f32 D_09CEB7FC_game_sub[];

void func_09C78F38_game_sub(Src *src, Dst *dst)
{
    s32 i;

    dst->h30 = func_088900C4(D_08A631A0, 1) & 0x1F;
    i = (s16)(func_088900C4(D_08A631A0, 1) % 5);
    dst->x = src->scale * D_09CEB7F8_game_sub[i * 2];
    dst->y = src->scale * D_09CEB7FC_game_sub[i * 2];
    dst->z = 1.0f;
    dst->f10 = 0.010000001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
    dst->f14 = 0.0050000004f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
    dst->f18 = 0.010000001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
}
