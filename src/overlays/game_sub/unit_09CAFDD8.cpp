/* unit_09CAFDD8: 0x09CAFDD8-0x09CAFDF0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CAFDD8_game_sub.
 */
#include "unk_model.h"
#include "unk_lists.h"

extern "C" {
/* func_09CAFDD8_game_sub (game_sub.ovl, ULES01213)
 *
 * Initialises a node: stores the halfwords at +0x90, +0x92, +0x94 and the
 * words at +0x2C, +0x30. Field names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;

void Unk089BE070::func_09CAFDD8_game_sub(s32 a, UnkObj_A_50 *b, UnkObj_A_70 *c, s32 d, s32 e)
{
    *(s16 *)&this->unk90 = a;
    this->unk2C = b;
    this->unk30 = c;
    *(s16 *)&this->unk92 = d;
    *(s16 *)&this->unk94 = e;
}

}
