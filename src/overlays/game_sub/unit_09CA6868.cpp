/* unit_09CA6868: 0x09CA6868-0x09CA68E8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA6868_game_sub.
 */
#include "unk_game.h"
#include "unk_lists.h"

extern "C" {
/* func_09CA6868_game_sub: adds scale times a fresh func_088526F8 value of
 * D_089CC438 to each of the three floats at 0x30, 0x34 and 0x38 of e. */

typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern f32 func_088526F8(Unk089CC438 *);

void Unk089BDFD0::func_09CA6868_game_sub(Unk089BDFD0_60 *e, f32 scale)
{
    e->unk30.x += scale * func_088526F8(D_089CC438);
    e->unk30.y += scale * func_088526F8(D_089CC438);
    e->unk30.z += scale * func_088526F8(D_089CC438);
}

}
