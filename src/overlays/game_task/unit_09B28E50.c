/* unit_09B28E50: func_09B28E50_game_task, overlay game_task.ovl (ULES01213)
 * Returns whether the byte at +0x7D9 is non-zero.
 * Called for the kinds of Unk089BCB48: its place is among their methods. Bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;

s32 func_09B28E50_game_task(Unk09AC46B0 *p) {
    return ((Unk089BCB48_790 *)p->unk790)->unk49 != 0;
}
