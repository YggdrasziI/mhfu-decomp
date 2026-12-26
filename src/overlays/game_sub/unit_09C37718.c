/* unit_09C37718: 0x09C37718-0x09C37724, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C37718_game_sub.
 */

/* unit_09C37718: func_09C37718_game_sub (game_sub.ovl, ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"

typedef float f32;

void func_09C37718_game_sub(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}
