/* unit_08854CCC: 0x08854CCC-0x08854D64 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern u8 func_08854BEC(Unk089CC438 *, s32);

u8 func_08854CCC(Unk089CC438 *arg0) {
    if (!(func_08854BEC(arg0, 0) & 0xFF)) {
        return 0;
    }
    if (!(func_08854BEC(arg0, 1) & 0xFF)) {
        return 0;
    }
    return 1;
}

u8 func_08854D18(Unk089CC438 *arg0) {
    if (!(func_08854BEC(arg0, 2) & 0xFF)) {
        return 0;
    }
    if (!(func_08854BEC(arg0, 3) & 0xFF)) {
        return 0;
    }
    return 1;
}
