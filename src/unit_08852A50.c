/* unit_08852A50: 0x08852A50-0x08852A60 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;

extern void memset(char *, s32, s32);

void func_08852A50(Unk089CC438 *arg0) {
    memset((char *)arg0 + 0x30, 0, 0x348);
}
