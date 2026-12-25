/* unit_09C1C058: 0x09C1C058-0x09C1C088, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C058_game_sub.
 */
#include "unk_village.h"

typedef int s32;

extern s32 func_09C1B318_game_sub(Unk09CFB898 *a0);

s32 func_09C1C058_game_sub(Unk09CFB898 *a0)
{
    return a0->unk68 == func_09C1B318_game_sub(a0);
}
