/* unit_09B926C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B926C0_game_task.
 * Same code as func_09C1BF90_game_sub (src/overlays/game_sub/unit_09C1BF90.c) with other symbols and constants.
 */
#include "unk_nodes.h"

/* func_09B926C0_game_task: clears the byte +0x12D of a0. */

typedef int s32;
typedef unsigned char u8;

void func_09B926C0_game_task(Unk09C18FD0_502C *a0)
{
    *(u8 *)((char *)a0 + 0x12D) = 0;
}
