#include "unk_main.h"
#pragma optimize_for_size off
/* func_09C78DF8_game_sub: fills a record from func_088900C4 draws and the
 * float pair table D_09CEB7F8_game_sub (five entries of 8 bytes). */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A631A0 *D_08A631A0;
extern f32 D_09CEB7F8_game_sub[];
extern f32 D_09CEB7FC_game_sub[];

void func_09C78DF8_game_sub(char *a0, char *p)
{
    s16 i;

    *(s16 *)(p + 0x32) = -9;
    *(s16 *)(p + 0x30) = func_088900C4(D_08A631A0, 1) & 0x1F;
    i = (s32)func_088900C4(D_08A631A0, 1) % 5;
    *(f32 *)(p + 0x0) = D_09CEB7F8_game_sub[i * 2];
    *(f32 *)(p + 0x4) = D_09CEB7FC_game_sub[i * 2];
    *(f32 *)(p + 0x8) = 1.0f;
    *(f32 *)(p + 0x10) = 0.015000001f * (f32)((s32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
    *(f32 *)(p + 0x14) = 0.005f * (f32)(s32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
    *(f32 *)(p + 0x18) = 0.015000001f * (f32)((s32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
}
