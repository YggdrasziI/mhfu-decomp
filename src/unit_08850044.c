/* unit_08850044: 0x08850044-0x08850078 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;

extern u16 func_08850520(Unk089CC438 *, s32);

s32 func_08850044(Unk089CC438 *arg0, s32 arg1, s32 arg2) {
    return (func_08850520(arg0, arg1) & 0xFFFF) >= (arg2 & 0xFFFF);
}
