/* unit_08857C2C: 0x08857C2C-0x08857C38 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 *
 * Takes one unused argument and returns the callee's result:
 * func_09A654F0_game_task passes D_089CC438 and tests the result.
 */
#include "unk_stage.h"
#include "unk_game.h"

typedef int s32;

typedef unsigned char u8;

extern Unk09A4F060 *D_09A4F060;
extern u8 func_088C7764(Unk09A4F060 *);

u8 func_08857C2C(Unk089CC438 *unused) {
    return func_088C7764(D_09A4F060);
}
