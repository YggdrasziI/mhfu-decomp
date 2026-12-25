/* unit_09C1ABE0: 0x09C1ABE0-0x09C1AC10, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1ABE0_game_sub.
 */
#include "unk_empty.h"

/* func_09C1ABE0_game_sub: returns whether func_0885B048(D_08A62C50, 3)
 * gives 0x12. */

typedef int s32;
typedef unsigned short u16;

extern Unk08A62C50 *D_08A62C50;
extern u16 func_0885B048(Unk08A62C50 *, unsigned char);

s32 func_09C1ABE0_game_sub(void) {
    return func_0885B048(D_08A62C50, 3) == 0x12;
}
