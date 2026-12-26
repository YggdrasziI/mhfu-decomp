/* unit_09CB2488: 0x09CB2488-0x09CB24D0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB2488_game_sub.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09CB2488_game_sub (game_sub.ovl, ULES01213)
 *
 * When the low nibble of the halfword at +0x1C of the D_089CC438 record is 8,
 * calls func_09CB1ED8_game_sub(a0, 9, 1, 1.0f, 0). Names are hypotheses.
 */

typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;

void func_09CB1ED8_game_sub(void *owner, unsigned char kind, unsigned char b2A, f32 f3C, unsigned char b360);

void func_09CB2488_game_sub(UnkObj_A *a0) {
    if ((D_089CC438->unk1C & 0xF) == 8) {
        func_09CB1ED8_game_sub(a0, 9, 1, 1.0f, 0);
    }
}
