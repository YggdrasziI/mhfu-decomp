/* unit_08857E6C: 0x08857E6C-0x08857E74 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;

extern s32 func_08857E74(Unk089CC438 *, s32, unsigned char);

s32 func_08857E6C(Unk089CC438 *arg0, s32 arg1) {
    return func_08857E74(arg0, arg1, 0);
}
