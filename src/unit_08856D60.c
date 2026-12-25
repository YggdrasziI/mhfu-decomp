/* unit_08856D60: 0x08856D60-0x08856DA0 (ULES01213)
 *
 * Bounds (hypothesis): one function (is a byte among 5) between unrelated code.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

int func_08856D60(Unk089CC438 *o, u8 v) {
    u8 *p = o->unk4A0.unk69254.unk24E;
    int i = 0;

    do {
        if (*p == v) {
            return 1;
        }
        i++;
        p++;
    } while (i < 5);
    return 0;
}
