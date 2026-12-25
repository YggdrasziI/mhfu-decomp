/* unit_09AFC028: 0x09AFC028-0x09AFC060, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFC028_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_09AFC028_game_task(Unk09AC46B0 *arg0)
{
    return *(s32 *)((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28) + 0x1120) == 1;
}
