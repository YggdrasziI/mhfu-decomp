/* unit_08854D64: 0x08854D64-0x08854D88 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern u8 func_08854BEC(Unk089CC438 *, s32);

u8 func_08854D64(Unk089CC438 *arg0) {
    return (func_08854BEC(arg0, 4) & 0xFF) != 0;
}
