/* unit_09CB24D0: 0x09CB24D0-0x09CB2518, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB24D0_game_sub.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09CB24D0_game_sub: when the low nibble of the halfword +0x1C of
 * D_089CC438 is 4, calls func_09CB1ED8_game_sub(a0, 9, 2, 1.0f, 0). */

typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

void func_09CB1ED8_game_sub(void *owner, unsigned char kind, unsigned char b2A, f32 f3C, unsigned char b360);

void func_09CB24D0_game_sub(UnkObj_A *a0)
{
    if ((D_089CC438->unk1C & 0xF) == 4) {
        func_09CB1ED8_game_sub(a0, 9, 2, 1.0f, 0);
    }
}
