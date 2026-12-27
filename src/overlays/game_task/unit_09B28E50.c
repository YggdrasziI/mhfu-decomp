/* unit_09B28E50: func_09B28E50_game_task, overlay game_task.ovl (ULES01213)
 * Returns whether the byte at +0x7D9 is non-zero.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

s32 func_09B28E50_game_task(Unk09AC46B0 *p) {
    return *(u8 *)((char *)p + 0x7D9) != 0;
}
