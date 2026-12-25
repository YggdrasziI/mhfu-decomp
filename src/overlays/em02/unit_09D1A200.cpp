/* unit_09D1A200: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A200_em02.
 * Same code as func_09C1BF90_game_sub (src/overlays/game_sub/unit_09C1BF90.c) with other symbols and constants.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D1A200_em02: clears the byte +0x800 of a0. */

typedef int s32;
typedef unsigned char u8;

extern "C" {
void func_09D1A200_em02(Unk089BE6B0 *a0);
}

void func_09D1A200_em02(Unk089BE6B0 *a0)
{
    a0->unk790.unk70 = 0;
}
