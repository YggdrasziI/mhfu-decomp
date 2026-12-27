/* unit_08852DF8: 0x08852DF8-0x08852E38 (ULES01213)
 *
 * Bounds (hypothesis): one function (is any of 24 slots empty) between unrelated code.
 */

#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

int func_08852DF8(Unk089CC438 *o) {
    Unk089CC438_4A0 *g = &o->unk4A0;
    short i;

    for (i = 0; i < 24; i++) {
        if (g->unk3F28[i].unk0 == 0) {
            return 1;
        }
    }
    return 0;
}
