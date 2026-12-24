/* unit_08856550: 0x08856550-0x0885658C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;

void func_08856550(Unk089CC438 *arg0) {
    *(s8 *)((char *)arg0 + 0x6AF1A) = 0;
}

void func_08856560(Unk089CC438 *arg0) {
    if (arg0->unk6AF1A == 4) {
        arg0->unk6AF1A = 0U;
    }
}
