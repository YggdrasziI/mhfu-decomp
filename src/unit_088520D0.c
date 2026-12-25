/* unit_088520D0: 0x088520D0-0x08852114 (ULES01213)
 *
 * Bounds (hypothesis): 1 non-zero 16-bit counter, between unrelated code.
 */

#include "unk_game.h"

typedef unsigned short u16;

u16 func_088520D0(Unk089CC438 *s) {
    u16 t;
    (*(u16 *)&s->unk2C)++;
    t = *(u16 *)&s->unk2C;
    if (t == 0xFFFF) {
        s->unk2C = t + 1;
    }
    if (*(u16 *)&s->unk2C == 0) {
        s->unk2C = 1;
    }
    return *(u16 *)&s->unk2C;
}
