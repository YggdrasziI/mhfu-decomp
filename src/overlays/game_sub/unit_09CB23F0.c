/* unit_09CB23F0: 0x09CB23F0-0x09CB2440, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB23F0_game_sub.
 */
#include "unk_game.h"

/* func_09CB23F0_game_sub (game_sub.ovl, ULES01213)
 *
 * When the flag byte is set and the low nibble of the halfword at +0x1C of
 * D_089CC438 is clear, calls func_09CB1ED8_game_sub with mode 6, the flag,
 * the third argument and a 0.5 factor.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

void func_09CB1ED8_game_sub(void *owner, s32 kind, s32 b2A, f32 f3C, s32 b360);

void func_09CB23F0_game_sub(s32 a0, s32 a1, s32 a2)
{
    if ((u8)a1 != 0 && (D_089CC438->unk1C & 0xF) == 0) {
        func_09CB1ED8_game_sub((char *)a0, 6, a1, 0.5f, a2);
    }
}
