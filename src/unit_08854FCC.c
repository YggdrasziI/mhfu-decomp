/* unit_08854FCC: 0x08854FCC-0x08855038 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;

extern u8 func_08854C5C(Unk089CC438 *, s32);

u8 func_08854FCC(Unk089CC438 *arg0) {
    return (func_08854C5C(arg0, 8) & 0xFF) != 0;
}

u8 func_08854FF0(Unk089CC438 *arg0) {
    return (func_08854C5C(arg0, 9) & 0xFF) != 0;
}

u8 func_08855014(Unk089CC438 *arg0) {
    return (func_08854C5C(arg0, 0xA) & 0xFF) != 0;
}
