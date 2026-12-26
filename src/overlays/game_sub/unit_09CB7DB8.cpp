/* unit_09CB7DB8: 0x09CB7DB8-0x09CB7E30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7DB8_game_sub.
 */

/* func_09CB7DB8_game_sub (game_sub.ovl, ULES01213)
 *
 * Selects entry `idx` of an object: stores the index, a 16-bit value read
 * from the table pointed to by D_09D1A0F0_game_sub, and a pointer to a
 * byte-pair list from D_09CF8120_game_sub; resets the list position and
 * loads the first pair (0, -1 when there is no list). Names are hypotheses.
 */

#include "unk_lists.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern "C" {

extern s16 *D_09D1A0F0_game_sub;
extern Unk089BE110_74 *D_09CF8120_game_sub[];

void Unk089BE110::func_09CB7DB8_game_sub(s32 idx)
{
    this->unk68 = idx;
    this->unk62 = D_09D1A0F0_game_sub[idx];
    this->unk74 = D_09CF8120_game_sub[idx];
    this->unk66 = 0;
    if (this->unk74 == 0) {
        this->unk64 = 0;
        this->unk65 = -1;
    } else {
        Unk089BE110_74 *e = &this->unk74[this->unk66];
        this->unk64 = e->unk0;
        this->unk65 = e->unk1;
    }
}

}
