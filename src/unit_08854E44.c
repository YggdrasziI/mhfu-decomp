/* unit_08854E44: 0x08854E44-0x08854EB0 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern u8 func_08854BEC(Unk089CC438 *, s32);

u8 func_08854E44(Unk089CC438 *arg0) {
    return (func_08854BEC(arg0, 6) & 0xFF) != 0;
}

u8 func_08854E68(Unk089CC438 *arg0) {
    return (func_08854BEC(arg0, 7) & 0xFF) != 0;
}

u8 func_08854E8C(Unk089CC438 *arg0) {
    return (func_08854BEC(arg0, 8) & 0xFF) != 0;
}
