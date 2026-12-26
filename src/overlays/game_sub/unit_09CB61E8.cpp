/* unit_09CB61E8: 0x09CB61E8-0x09CB62B8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB61E8_game_sub.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off

/* func_09CB61E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises an object record (second argument): sets the halfword at
 * +0x44 to 1, a random float in [0.8, 1.5) at +0x40, a random halfword at
 * +0x4A, and at +0x50 a random angle (360 * rand) scaled by the per-kind
 * halfword of D_09CF7398_game_sub (indexed by the byte at +4) and
 * converted to 65536 units per turn. Names are hypotheses.
 */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern s16 D_09CF7398_game_sub[];

extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BE0E8::func_09CB61E8_game_sub(Unk089BE0E8_60 *o)
{
    o->unk44 = 1;
    o->unk40 = 0.8f + 0.7f * func_088526B4(D_089CC438);
    *(s16 *)&o->unk4A = func_088900C4(D_08A631A0, 1);
    o->unk50 = (s16)(0.5f + 65536.0f * (360.0f * func_088526F8(D_089CC438) / (f32)D_09CF7398_game_sub[*(u8 *)((char *)o + 4)]) / 360.0f);
}

}
