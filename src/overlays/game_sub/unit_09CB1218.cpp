/* unit_09CB1218: 0x09CB1218-0x09CB1390, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1218_game_sub.
 */
#include "unk_lists.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

#pragma exceptions off

extern "C" {

extern Unk089CC438 *D_089CC438;
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);

void func_09CB1218_game_sub(Unk089BE098 *p, Unk089BE098_6C_0 *out, u8 c)
{
    f32 t = (200.0f + 100.0f * func_088526B4(D_089CC438)) / 30.0f;
    out->unk10 = t * p->unk64;
    out->unk0 = c * -5;
    out->unk8 = (s32)(0.5f + 65536.0f * (70.0f + 50.0f * func_088526B4(D_089CC438)) / 360.0f);
    out->unkA = (s32)(0.5f + 65536.0f * (360.0f * func_088526B4(D_089CC438)) / 360.0f);
    out->unkC = 0;
    out->unkE = (s32)(0.5f + 65536.0f * (10.0f * func_088526F8(D_089CC438) / 30.0f) / 360.0f);
}

}
