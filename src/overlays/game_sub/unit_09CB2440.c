/* unit_09CB2440: 0x09CB2440-0x09CB2488, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB2440_game_sub.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09CB2440_game_sub (game_sub.ovl, ULES01213)
 *
 * When the low four bits of the half-word at +0x1C of the game object
 * D_089CC438 are clear, forwards its argument to func_09CB1ED8_game_sub
 * with mode 9, two zero arguments and a scale of 1.0f.
 */
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
void func_09CB1ED8_game_sub(void *owner, unsigned char kind, unsigned char b2A, f32 f3C, unsigned char b360);

void func_09CB2440_game_sub(UnkObj_A *p)
{
    if ((D_089CC438->unk1C & 0xF) == 0) {
        func_09CB1ED8_game_sub(p, 9, 0, 1.0f, 0);
    }
}
