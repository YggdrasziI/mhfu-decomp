/* unit_09A78B28: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A78B28_lobby_task.
 */
#include "unk_task.h"

/* Sets flag 0x4000 in the word at +0x20. */

typedef int s32;

void func_09A78B28_lobby_task(Unk09A0FDC4 *arg0) {
    arg0->unk20 |= 0x4000;
}
