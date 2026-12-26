#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off
#pragma optimize_for_size off
/* func_09C78DF8_game_sub: fills a record from func_088900C4 draws and the
 * float pair table D_09CEB7F8_game_sub (five entries of 8 bytes). */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk08A631A0 *D_08A631A0;
extern f32 D_09CEB7F8_game_sub[];
extern f32 D_09CEB7FC_game_sub[];

void Unk089BDDA0::func_09C78DF8_game_sub(Unk089BDDA0_60 *p)
{
    s16 i;

    p->unk32 = -9;
    p->unk30 = func_088900C4(D_08A631A0, 1) & 0x1F;
    i = (s32)func_088900C4(D_08A631A0, 1) % 5;
    p->unk0.x = D_09CEB7F8_game_sub[i * 2];
    p->unk0.y = D_09CEB7FC_game_sub[i * 2];
    p->unk0.z = 1.0f;
    p->unk10.x = 0.015000001f * (f32)((s32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
    p->unk10.y = 0.005f * (f32)(s32)(func_088900C4(D_08A631A0, 1) & 0x3FF);
    p->unk10.z = 0.015000001f * (f32)((s32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
}

}
