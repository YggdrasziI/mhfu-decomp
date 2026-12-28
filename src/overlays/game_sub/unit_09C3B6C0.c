/* unit_09C3B6C0: 0x09C3B6C0-0x09C3B6F8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C3B6C0_game_sub.
 */

/* func_09C3B6C0_game_sub: searches the word list at 0x22C for a value. */
#include "unk_types_boot.h"
#include "unk_ground.h"

typedef int s32;
typedef unsigned char u8;

u8 func_09C3B6C0_game_sub(Unk09D1A060 *arg0, Unk09C3B6F8_1 *id) {
    char *p = (char *)arg0;
    s32 n = arg0->unk254;
    s32 i = 0;

    if (n > 0) {
        do {
            if (id == *(Unk09C3B6F8_1 **)(p + 0x22C)) {
                return 1;
            }
            i++;
            p += 4;
        } while (i < n);
    }
    return 0;
}
