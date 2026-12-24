/* unit_08857D6C: 0x08857D6C-0x08857D88 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;

extern char D_0899C8C8;

char *func_08857D6C(Unk089CC438 *arg0, s32 arg1) {
    return &D_0899C8C8 + (arg1 * 6);
}
