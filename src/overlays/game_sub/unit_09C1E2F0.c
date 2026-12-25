/* unit_09C1E2F0: 0x09C1E2F0-0x09C1E350, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E2F0_game_sub.
 */
#include "unk_village.h"
#include "unk_main.h"

/* unit_09C1E2F0: 0x09C1E2F0-0x09C1E350, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E2F0_game_sub.
 */

/* func_09C1E2F0_game_sub: when the count from func_09C1B600_game_sub on
 * D_09CFB898_game_sub is not zero, stores a random value (func_088900C4)
 * modulo that count at field 0xD4 of p. */
typedef signed int s32;
typedef unsigned short u16;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *p);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C1E2F0_game_sub(Unk09CFB898 *p) {
    s32 n;

    n = func_09C1B600_game_sub(D_09CFB898_game_sub);
    if (n != 0) {
        p->unkD4 = (u16)func_088900C4(D_08A631A0, 1) % n;
    }
}
