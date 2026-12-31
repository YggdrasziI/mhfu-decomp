/* unit_0885057C: 0x0885057C-0x0885058C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_village.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk09CFB798 *D_09CFB798_game_sub;
extern u8 func_09C19080(Unk09CFB798 *, u16);

u8 func_0885057C(Unk089CC438 *arg0) {
    return func_09C19080(D_09CFB798_game_sub, 1);
}
