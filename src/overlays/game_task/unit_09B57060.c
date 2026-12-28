/* unit_09B57060: 0x09B57060-0x09B570A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B57060_game_task.
 */

/* func_09B57060_game_task: returns 0 when the byte at +0x7E3 is set,
 * otherwise 1 when bit 0x20 of the word at +0x638 or the byte at +0x7E2
 * is set. */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_kinds.h"

typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

s32 func_09B57060_game_task(Unk09AC46B0 *self) {
    s32 r = 0;

    if ((s32)((s8)((Unk089BCE3C_790 *)self->unk790)->unk53 != 0) == 0) {
        if ((s32)((self->unk638 & 0x20) != 0) != 0) {
            r = 1;
        } else if ((s8)((Unk089BCE3C_790 *)self->unk790)->unk52 != 0) {
            r = 1;
        }
    }
    return r;
}
