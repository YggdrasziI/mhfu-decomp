/* unit_08855410: 0x08855410-0x08855428 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef int s32;

extern Unk08A62C7C *D_08A62C7C;

s32 func_08855410(Unk089CC438 *arg0) {
    return (D_08A62C7C->unk28 & 0x10) != 0;
}
