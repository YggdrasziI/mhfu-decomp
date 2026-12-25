/* unit_0884FC94: 0x0884FC94-0x0884FCB0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern char D_0899BF40;

u8 *func_0884FC94(Unk089CC438 *arg0, u8 arg1) {
    return ((void **)&D_0899BF40)[(arg1 & 0xFF)];
}
