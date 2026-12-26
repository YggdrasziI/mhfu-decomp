/* unit_09ACC350: 0x09ACC350-0x09ACC3A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC350_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09ACC350_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern u8 func_0884FC74(Unk089CC438 *, u8);

/* func_09ACC350_game_task: 1 when func_0884FC74 maps a and b to the same byte. */
u8 func_09ACC350_game_task(UnkObj_A *unused, u8 a, u8 b) {
    u8 ra = func_0884FC74(D_089CC438, a);
    return ra == func_0884FC74(D_089CC438, b);
}
