/* unit_09B66D30: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66D30_game_task.
 */
#include "unk_nodes.h"

/* func_09B66D30_game_task: steps the counter at +0x5028 modulo 32 and
 * returns it. */

typedef unsigned char u8;

u8 func_09B66D30_game_task(Unk09C18FD0 *t) {
    *(u8 *)&t->unk5028 += 1;
    *(u8 *)&t->unk5028 &= 0x1F;
    return *(u8 *)&t->unk5028;
}
