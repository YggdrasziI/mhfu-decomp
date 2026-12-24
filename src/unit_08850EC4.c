/* unit_08850EC4: 0x08850EC4-0x08850EFC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef short s16;

s16 func_08850E58(Unk089CC438 *);

s16 func_08850EC4(Unk089CC438 *arg0) {
    return (s16) (func_08850E58(arg0) * 0x64);
}
