/* unit_088571C8: 0x088571C8-0x088571E8 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */
#include "unk_game.h"

int func_088571C8(Unk089CC438 *o, int bit) {
    return (o->unk696E4 & (1 << bit)) != 0;
}
