/* unit_08858008: 0x08858008-0x08858010 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;

extern s32 func_08858010(Unk089CC438 *, Unk089CC438_696FC *, s32);

s32 func_08858008(Unk089CC438 *arg0, Unk089CC438_696FC *arg1) {
    return func_08858010(arg0, arg1, 0);
}
