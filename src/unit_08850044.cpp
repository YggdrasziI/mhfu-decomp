/* unit_08850044: 0x08850044-0x08850078 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" u16 func_08850520(Unk089CC438 *, u8);

extern "C" bool func_08850044(Unk089CC438 *arg0, u8 arg1, s32 arg2) {
    return (func_08850520(arg0, arg1) & 0xFFFF) >= (arg2 & 0xFFFF);
}
