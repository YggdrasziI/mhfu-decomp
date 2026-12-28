/* em14: checks whether the u16 at 0x324 is in [0x448, 0x44A]. */

#include "unk_monsters.h"
#include "unk_objects.h"

unsigned char func_09D1F9A8_em14(Unk09AC46B0 *a0) {
    return (unsigned int)(a0->unk324[0] - 0x448) < 3;
}
