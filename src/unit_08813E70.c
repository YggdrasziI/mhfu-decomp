/* unit_08813E70: 0x08813E70-0x08813E90 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef int s32;

extern Unk089CC438 *D_089CC438;

s32 func_08813E70(char *arg0) {
    if (D_089CC438->unk422 == 0) {
        return -1;
    }
    return *(s16 *)(arg0 + 0x964);
}
