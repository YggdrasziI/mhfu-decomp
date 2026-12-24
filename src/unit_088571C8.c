/* unit_088571C8: 0x088571C8-0x088571E8 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */
#include "unk_game.h"

int func_088571C8(Unk089CC438 *o, int bit) {
    return (o->unk4A0.unk69244 & (1 << bit)) != 0;
}
