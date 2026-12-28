/* unit_09C3B728: 0x09C3B728-0x09C3B75C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B728_game_sub.
 */
#include "unk_types_boot.h"
#include "unk_ground.h"

/* func_09C3B728_game_sub: search a word list at offset 0x258 for a value. */

typedef signed int s32;
typedef unsigned char u8;

u8 func_09C3B728_game_sub(Unk09D1A060 *p, Unk09C3B6F8_1 *v, s32 n) {
    s32 i;

    for (i = 0; i < n; i++) {
        if (v == p->unk258[i]) {
            return 1;
        }
    }
    return 0;
}
