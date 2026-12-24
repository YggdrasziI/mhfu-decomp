/* unit_09C34250: 0x09C34250-0x09C3431C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C34250_game_sub.
 */
#include "unk_nodes.h"

/* func_09C34250_game_sub: maps a byte id (second argument) to a class 0/2/6/7. */
typedef unsigned char u8;
typedef int s32;

s32 func_09C34250_game_sub(Unk09D19760 *a0, u8 id) {
    switch (id) {
    case 0x13:
    case 0x50:
    case 0x18:
    case 0x38:
        return 2;
    case 0x08:
    case 0x22:
        return 6;
    case 0x30:
    case 0x56:
    case 0x37:
    case 0x42:
    case 0x49:
    case 0x43:
    case 0x57:
        return 7;
    }
    return 0;
}
