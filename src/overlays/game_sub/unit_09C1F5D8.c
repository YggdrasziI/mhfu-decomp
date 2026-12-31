/* unit_09C1F5D8: 0x09C1F5D8-0x09C1F628, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F5D8_game_sub.
 */
#include "unk_game.h"
#include "unk_types_game_sub.h"

/* unit_09C1F5D8: 0x09C1F5D8-0x09C1F628, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1F5D8_game_sub.
 */

/* func_09C1F5D8_game_sub: -1 unless the byte at D_089CC438 + 0x6992C is 1;
 * then the first byte of row (byte at + 0x6992D) of D_09CD0040_game_sub. */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09CD0040 D_09CD0040_game_sub[];

s32 func_09C1F5D8_game_sub(void)
{
    Unk089CC438 *p = D_089CC438;

    if (p->unk4A0.unk69254.unk238 != 1) {
        return -1;
    }
    return (s8)D_09CD0040_game_sub[p->unk4A0.unk69254.unk239].unk0;
}
